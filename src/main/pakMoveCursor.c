#include "common_main.h"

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
extern s32 pakCurrent;
/* Moves the selected note of the current controller pak's list by delta, clamped to the list, and scrolls the 10-line window so the selection stays visible. */ void pakMoveCursor(s32 delta) {
    s32 pos, t;

    if (pakCurrent >= 0) {
        pos = pakInfo->cur[pakCurrent] + delta;
        if (pos >= pakInfo->count[pakCurrent]) pos = pakInfo->count[pakCurrent] - 1;
        if (pos < 0) pos = 0;
        pakInfo->cur[pakCurrent] = pos;
        pos = pos - pakInfo->top[pakCurrent];
        if (pos < 0) pos = -1;
        else if (pos >= 10) pos = 1;
        else pos = 0;
        pakInfo->top[pakCurrent] += pos;
    }
}
