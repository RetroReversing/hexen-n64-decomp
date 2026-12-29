#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osPackRamWriteData in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u16 address;
    u8 data[32];
    u8 datacrc;
} __OSContRamReadFormat;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;
extern OSPifRam pfsSiBuffer;
u8 __osContAddressCrc(u16 addr);

/**
 * __osPackRamWriteData readable names + comment
 */
/* Packs a controller-pak write command (32 data bytes at a 5-bit-shifted address with CRC) into the PIF RAM buffer for the SI transfer. */ void __osPackRamWriteData(int channel, u16 address, u8 *buffer)
{
    u8 *pifRamPtr;
    __OSContRamReadFormat cmdBlock;
    int i;

    pifRamPtr = (u8 *)pfsSiBuffer.ramarray;
    for (i = 0; i < 16; i++) {
        pfsSiBuffer.ramarray[i] = 0;
    }
    pfsSiBuffer.pifstatus = 1;
    cmdBlock.dummy = 0xFF;
    cmdBlock.txsize = 0x23;
    cmdBlock.rxsize = 1;
    cmdBlock.cmd = 3;
    cmdBlock.address = (address << 5) | __osContAddressCrc(address);
    cmdBlock.datacrc = 0xFF;
    for (i = 0; i < 32; i++) {
        cmdBlock.data[i] = *buffer++;
    }
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *pifRamPtr++ = 0;
        }
    }
    *(__OSContRamReadFormat *)pifRamPtr = cmdBlock;
    pifRamPtr += sizeof(__OSContRamReadFormat);
    pifRamPtr[0] = 0xFE;
}

