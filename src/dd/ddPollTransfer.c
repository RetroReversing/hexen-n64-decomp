#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { u32 errStatus; void *dramAddr; void *C2Addr; u32 sectorSize; u32 C1ErrNum; u32 C1ErrSector[4]; } __OSBlockInfo;
typedef struct { u32 cmdType; u16 transferMode; u16 blockNum; s32 sectorNum; u32 devAddr; u32 bmCtlShadow; u32 seqCtlShadow; __OSBlockInfo block[2]; } __OSTranxInfo;
typedef struct OSPiHandle_s {
    struct OSPiHandle_s *next;
    u8 type, latency, pageSize, relDuration, pulse, domain;
    u32 baseAddress;
    u32 speed;
    __OSTranxInfo transferInfo;
} OSPiHandle;
extern OSPiHandle *piCurrentHandle;
extern s32 dd64PollEnabled;
extern u32 sDdEventFlags;
void __osLeoResume(void);
void ddResumeCmd(void);
s32 piStartDmaTransfer(OSPiHandle *h, s32 dir, u32 devAddr, void *dramAddr, u32 size);
#define IO_READ(a) (*(volatile u32 *)(a))
#define IO_WRITE(a, d) (*(volatile u32 *)(a) = (d))
#define WAIT_ON_IOBUSY(s) s = IO_READ(0xA4600010); while (s & 2) s = IO_READ(0xA4600010)

/* Checks the 64DD transfer status and advances, retries or finishes the current sector transfer; returns 1 while busy. */ s32 ddPollTransfer(void) {
    u32 leoStatus;
    volatile u32 piStatus;
    u32 bmStatus;
    __OSTranxInfo *tranxInfo;
    __OSBlockInfo *curBlock;

    if (dd64PollEnabled == 0) {
        return 0;
    }
    tranxInfo = &piCurrentHandle->transferInfo;
    curBlock = &tranxInfo->block[tranxInfo->blockNum];
    piStatus = IO_READ(0xA4600010);
    if (piStatus & 1) {
        IO_WRITE(0xA4600010, 3);
        WAIT_ON_IOBUSY(piStatus);
        leoStatus = IO_READ(0xA5000508);
        if (leoStatus & 0x02000000) {
            WAIT_ON_IOBUSY(piStatus);
            IO_WRITE(0xA5000510, tranxInfo->bmCtlShadow | 0x01000000);
        }
        curBlock->errStatus = 75;
        ddResumeCmd();
        return 1;
    }
    WAIT_ON_IOBUSY(piStatus);
    leoStatus = IO_READ(0xA5000508);
    if (leoStatus & 0x02000000) {
        WAIT_ON_IOBUSY(piStatus);
        IO_WRITE(0xA5000510, tranxInfo->bmCtlShadow | 0x01000000);
        curBlock->errStatus = 0;
        return 0;
    }
    if (leoStatus & 0x08000000) {
        curBlock->errStatus = 3;
        __osLeoResume();
        IO_WRITE(0xA4600010, 2);
        sDdEventFlags |= 0x00100401;
        return 1;
    }
    if (tranxInfo->cmdType == 1) {
        if ((leoStatus & 0x40000000) == 0) {
            if (tranxInfo->sectorNum + 1 != tranxInfo->transferMode * 85) {
                curBlock->errStatus = 6;
                ddResumeCmd();
                return 1;
            }
            IO_WRITE(0xA4600010, 2);
            sDdEventFlags |= 0x00100401;
            curBlock->errStatus = 0;
            __osLeoResume();
            return 1;
        } else {
            curBlock->dramAddr = (void *)((u32)curBlock->dramAddr + curBlock->sectorSize);
            tranxInfo->sectorNum++;
            piStartDmaTransfer(piCurrentHandle, 1, 0x05000400, curBlock->dramAddr, curBlock->sectorSize);
            return 1;
        }
    } else if (tranxInfo->cmdType == 0) {
        if (tranxInfo->transferMode == 3) {
            if (tranxInfo->sectorNum > (s32)curBlock->C1ErrNum + 17) {
                curBlock->errStatus = 0;
                ddResumeCmd();
                return 1;
            }
            if ((leoStatus & 0x40000000) == 0) {
                curBlock->errStatus = 17;
                ddResumeCmd();
                return 1;
            }
        } else {
            curBlock->dramAddr = (void *)((u32)curBlock->dramAddr + curBlock->sectorSize);
        }
        bmStatus = IO_READ(0xA5000510);
        if ((bmStatus & 0x00200000 && bmStatus & 0x00400000) || bmStatus & 0x02000000) {
            if (curBlock->C1ErrNum > 3) {
                if (tranxInfo->transferMode != 3 || tranxInfo->sectorNum > 0x52) {
                    curBlock->errStatus = 17;
                    ddResumeCmd();
                    return 1;
                }
            } else {
                int errIndex = curBlock->C1ErrNum;
                curBlock->C1ErrSector[errIndex] = tranxInfo->sectorNum + 1;
            }
            curBlock->C1ErrNum++;
        }
        if (leoStatus & 0x10000000) {
            if (tranxInfo->sectorNum != 87) {
                curBlock->errStatus = 6;
                ddResumeCmd();
            }
            if (tranxInfo->transferMode == 2 && tranxInfo->blockNum == 0) {
                tranxInfo->blockNum = 1;
                tranxInfo->sectorNum = -1;
                tranxInfo->block[1].dramAddr = (void *)((u32)tranxInfo->block[1].dramAddr - tranxInfo->block[1].sectorSize);
            } else {
                IO_WRITE(0xA4600010, 2);
                sDdEventFlags |= 0x00100401;
            }
            piStartDmaTransfer(piCurrentHandle, 0, 0x05000000, curBlock->C2Addr, curBlock->sectorSize * 4);
            curBlock->errStatus = 0;
            return 1;
        }
        if (tranxInfo->sectorNum == -1 && tranxInfo->transferMode == 2 && tranxInfo->blockNum == 1) {
            __OSBlockInfo *prevBlock = &tranxInfo->block[0];
            if (prevBlock->C1ErrNum == 0) {
                if (((u32 *)prevBlock->C2Addr)[0] | ((u32 *)prevBlock->C2Addr)[1] | ((u32 *)prevBlock->C2Addr)[2] | ((u32 *)prevBlock->C2Addr)[3]) {
                    curBlock->errStatus = 6;
                    ddResumeCmd();
                    return 1;
                }
            }
            curBlock->errStatus = 0;
            __osLeoResume();
        }
        tranxInfo->sectorNum++;
        if (leoStatus & 0x40000000) {
            if (tranxInfo->sectorNum > 0x54) {
                curBlock->errStatus = 6;
                ddResumeCmd();
                return 1;
            }
            piStartDmaTransfer(piCurrentHandle, 0, 0x05000400, curBlock->dramAddr, curBlock->sectorSize);
            curBlock->errStatus = 0;
            return 1;
        } else if (tranxInfo->sectorNum < 0x55) {
            curBlock->errStatus = 6;
            ddResumeCmd();
            return 1;
        }
        return 1;
    } else {
        curBlock->errStatus = 75;
        ddResumeCmd();
        return 1;
    }
}

