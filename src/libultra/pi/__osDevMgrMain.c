#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef struct { u16 type; u8 pri; u8 status; void *retQueue; } OSIoMesgHdr;
typedef struct { void *dramAddr; u32 devAddr; u32 size; } __OSBlockInfoPad;
typedef struct { u32 errStatus; void *dramAddr; void *C2Addr; u32 sectorSize; u32 C1ErrNum; u32 C1ErrSector[4]; } __OSBlockInfo;
typedef struct { u32 cmdType; u16 transferMode; u16 blockNum; s32 sectorNum; u32 devAddr; u32 bmCtlShadow; u32 seqCtlShadow; __OSBlockInfo block[2]; } __OSTranxInfo;
typedef struct OSPiHandle_s {
    struct OSPiHandle_s *next;
    u8 type, latency, pageSize, relDuration, pulse, domain;
    u32 baseAddress;
    u32 speed;
    __OSTranxInfo transferInfo;
} OSPiHandle;
typedef struct { OSIoMesgHdr hdr; void *dramAddr; u32 devAddr; u32 size; OSPiHandle *piHandle; } OSIoMesg;
typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acsQueue;
    s32 (*dma)(s32, u32, void *, u32);
    s32 (*edma)(OSPiHandle *, s32, u32, void *, u32);
} OSDevMgr;
s32 osRecvMesg(void *mq, OSMesg *msg, s32 flag);
s32 osSendMesg(void *mq, OSMesg msg, s32 flag);
void osYieldThread(void);
void __osResetGlobalIntMask(u32 mask);
s32 osPiRawWriteIo(OSPiHandle *h, u32 devAddr, u32 data);

/* Device manager thread: waits for IO messages, runs PI block transfers or DMA requests for each, and replies to the requester when each one completes. */ void __osDevMgrMain(void *args) {
    OSIoMesg *ioMsg;
    OSMesg evtMsg;
    OSMesg dummy;
    s32 ret;
    OSDevMgr *dm;
    s32 messageSend;
    __OSBlockInfo *blockInfo;
    __OSTranxInfo *info;

    messageSend = 0;
    ioMsg = 0;
    ret = 0;
    dm = (OSDevMgr *)args;
    while (1) {
        osRecvMesg(dm->cmdQueue, (OSMesg *)&ioMsg, 1);
        if (ioMsg->piHandle != 0 && ioMsg->piHandle->type == 2 &&
            (ioMsg->piHandle->transferInfo.cmdType == 0 || ioMsg->piHandle->transferInfo.cmdType == 1)) {
            info = &ioMsg->piHandle->transferInfo;
            blockInfo = &info->block[info->blockNum];
            info->sectorNum = -1;
            if (info->transferMode != 3) {
                blockInfo->dramAddr = (void *)((u32)blockInfo->dramAddr - blockInfo->sectorSize);
            }
            if (info->transferMode == 2 && ioMsg->piHandle->transferInfo.cmdType == 0) {
                messageSend = 1;
            } else {
                messageSend = 0;
            }
            osRecvMesg(dm->acsQueue, &dummy, 1);
            __osResetGlobalIntMask(0x00100401);
            osPiRawWriteIo(ioMsg->piHandle, 0x05000510, info->bmCtlShadow | 0x80000000);
            while (1) {
                osRecvMesg(dm->evtQueue, &evtMsg, 1);
                osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                if (messageSend == 1 && ioMsg->piHandle->transferInfo.block[0].errStatus == 0) {
                    messageSend = 0;
                    continue;
                }
                break;
            }
            osSendMesg(dm->acsQueue, 0, 0);
            if (ioMsg->piHandle->transferInfo.blockNum == 1) {
                osYieldThread();
            }
        } else {
            switch (ioMsg->hdr.type) {
            case 11:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->dma(0, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 12:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->dma(1, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 15:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->edma(ioMsg->piHandle, 0, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 16:
                osRecvMesg(dm->acsQueue, &dummy, 1);
                ret = dm->edma(ioMsg->piHandle, 1, ioMsg->devAddr, ioMsg->dramAddr, ioMsg->size);
                break;
            case 10:
                osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                ret = -1;
                break;
            default:
                ret = -1;
                break;
            }
            if (ret == 0) {
                osRecvMesg(dm->evtQueue, &evtMsg, 1);
                osSendMesg(ioMsg->hdr.retQueue, ioMsg, 0);
                osSendMesg(dm->acsQueue, 0, 0);
            }
        }
    }
}

