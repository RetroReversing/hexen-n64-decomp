#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to contParsePifStatus in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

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

#define CHNL_ERR(format) (((format).rxsize & 0xC0) >> 4)

extern OSPifRam pfsSiBuffer;
extern u8 __osMaxControllers;

/* Reads each controller's reply block from the PIF RAM, filling its type and status, and sets a bit in connectedPattern for each connected controller. */ /* Reads each controller's reply block from the PIF RAM, filling its type and status and setting a bit in the pattern for each connected controller. */ void contParsePifStatus(u8 *connectedPattern, OSContStatus *statuses) {
    u8 *replyPtr;
    __OSContRequesFormat reply;
    int i;
    u8 connectedMask;

    connectedMask = 0;
    replyPtr = (u8 *)&pfsSiBuffer;
    for (i = 0; i < __osMaxControllers; i++, replyPtr += sizeof(reply), statuses++) {
        reply = *(__OSContRequesFormat *)replyPtr;
        statuses->errno = CHNL_ERR(reply);
        if (statuses->errno == 0) {
            statuses->type = (reply.typel << 8) | reply.typeh;
            statuses->status = reply.status;
            connectedMask |= 1 << i;
        }
    }
    *connectedPattern = connectedMask;
}

