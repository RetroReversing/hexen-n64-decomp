#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 statusBarYOffset;
extern player_t *statusPlayer;
extern s32 classArmorMax[][4];
extern char s_keyslot1_8013A94C[], s_armslot1_8013A958[], s_armslot1_8013A964[], s_armslot1_8013A970[];
void drawPatchAt(s32 x, s32 y, void *patch);
void drawStatusPatchFaded(s32 x, s32 y, void *patch);
void drawStatusPatchDimmed(s32 x, s32 y, void *patch);
s32 getLumpNumForName(char *name);
void *cacheLumpNum(s32 lumpNum, s32 tag);

/* Draws the status bar's key icons along the top row and one armor icon per armor slot, dimmed or
 * faded as the slot's points fall below the class maximum. */
void drawStatusKeysAndArmor(void) {
    s32 i;
    s32 xPosition;
    s32 temp;
    void *patch;

    xPosition = 46;
    for (i = 0; i < 11 && xPosition <= 126; i++) {
        if (statusPlayer->keys & (1 << i)) {
            drawPatchAt(xPosition, statusBarYOffset + 0xC2,
                cacheLumpNum(getLumpNumForName(s_keyslot1_8013A94C) + i, 0x62));
            xPosition += 20;
        }
    }
    for (i = 0; i < 4; i++) {
        if (!statusPlayer->armorpoints[i]) continue;
        if (statusPlayer->armorpoints[i] <= classArmorMax[statusPlayer->pclass][i] >> 2) {
            drawStatusPatchFaded(150 + 31 * i, statusBarYOffset + 0xC2,
                cacheLumpNum(getLumpNumForName(s_armslot1_8013A958) + i, 0x62));
        } else if (statusPlayer->armorpoints[i] <= classArmorMax[statusPlayer->pclass][i] >> 1) {
            drawStatusPatchDimmed(150 + 31 * i, statusBarYOffset + 0xC2,
                cacheLumpNum(getLumpNumForName(s_armslot1_8013A964) + i, 0x62));
        } else {
            drawPatchAt(150 + 31 * i, statusBarYOffset + 0xC2,
                cacheLumpNum(getLumpNumForName(s_armslot1_8013A970) + i, 0x62));
        }
    }
}

