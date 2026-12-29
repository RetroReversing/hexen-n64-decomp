#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct {
    u32 size; u32 game_code; u16 company_code; char ext_name[4]; char game_name[16];
} PakState; /* OSPfsState, 0x20 */
typedef struct {
    s32 unk0;
    u8 pad4[8];
    s32 present[4];   /* 0x0C */
    s32 top[4];       /* 0x1C first visible note */
    s32 cur[4];       /* 0x2C selected note */
    s32 unk3C[4];     /* 0x3C */
    s32 count[4];     /* 0x4C */
} PakWork;
extern PakWork *pakInfo;
extern s32 pakSelectedPort;
s32 countPresentPaks(void); void pakAllocWorkArea(void); extern s32 pakPresentCount;

/* Per-frame controller pak check: while the selected pak is present, reallocates the work
 * area if the number of paks changed, otherwise moves the selection to the next present pak. */
void pakUpdateSelection(s32 reserved) {
    if (pakSelectedPort >= 0 && pakInfo->present[pakSelectedPort]) {
        if (countPresentPaks() != pakPresentCount) {
            pakAllocWorkArea();
        } else {
            do {
                pakSelectedPort = (pakSelectedPort + 1) % 4;
            } while (pakInfo->present[pakSelectedPort] == 0);
            pakInfo->unk0 = 0;
        }
    }
}
