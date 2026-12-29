#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { s16 type; u8 status; u8 errnum; } contStatus_t;
extern void contReadStatus(void *, void *);
extern u8 contMsgQueue[];

/* Reads the status of the four controller slots and counts the paks that are present and error-free. */
s32 countPresentPaks(void) {
    s32 i;
    s32 count;
    contStatus_t status[4];

    contReadStatus(contMsgQueue, status);
    count = 0;
    if (status[0].errnum == 0 && status[0].status == 1) {
        count = 1;
    }
    if (status[1].errnum == 0 && status[1].status == 1) {
        count += 1;
    }
    if (status[2].errnum == 0 && status[2].status == 1) {
        count += 1;
    }
    if (status[3].errnum == 0 && status[3].status == 1) {
        count += 1;
    }
    return count;
}
