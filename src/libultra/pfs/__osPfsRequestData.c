#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to __osPfsRequestData in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;
extern OSPifRam pfsSiBuffer;
extern u8 __osContLastCmd;
extern u8 __osMaxControllers;

/**
 * Describe __osPfsRequestData.
 */
/* Fills the PIF buffer with one controller pak request for cmd per controller, clears the rest, and ends it with 0xFE. */ void __osPfsRequestData(u8 cmd)
{
    u8 *pifPtr;
    __OSContRequesFormat request;
    int index;

    __osContLastCmd = cmd;
    for (index = 0; index < 16; index++) {
        pfsSiBuffer.ramarray[index] = 0;
    }
    pfsSiBuffer.pifstatus = 1;
    pifPtr = (u8 *)&pfsSiBuffer;
    request.dummy = 0xFF;
    request.txsize = 1;
    request.rxsize = 3;
    request.cmd = cmd;
    request.typeh = 0xFF;
    request.typel = 0xFF;
    request.status = 0xFF;
    request.dummy1 = 0xFF;
    for (index = 0; index < __osMaxControllers; index++) {
        *(__OSContRequesFormat *)pifPtr = request;
        pifPtr += sizeof(__OSContRequesFormat);
    }
    *pifPtr = 0xFE;
}

