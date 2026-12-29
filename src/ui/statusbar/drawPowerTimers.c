#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 flightIconLump, powerIcon1Lump, powerIcon3Lump, powerIcon2Lump;
extern s32 viewportLayout;
extern s32 consolePlayerNum;
extern s16 automapOn[];
extern s16 sbarHidden[];
extern s32 statusBarYOffset;
extern player_t *statusPlayer;
extern s32 levelTime;
extern s16 flightBlinkOn;
extern s32 flightIconLump, powerIcon1Lump, powerIcon2Lump, powerIcon3Lump;
s32 cacheLumpNum(s32, s32);
void drawPatchAt(s32, s32, s32);

/* Draws the four powerup timer icons (flight, then three other powers) above
 * the status bar. Icons animate every 3 tics and blink while flight is about to end. */
void drawPowerTimers(void) {
    s32 frame;
    s32 y;
    s32 flightX;
    s32 power1X;
    s32 power3X;
    s32 power2X;

    if (viewportLayout >= 2 && !automapOn[consolePlayerNum]) {
        if (sbarHidden[consolePlayerNum]) {
            return;
        }
        y = statusBarYOffset + 0xD4;
        flightX = 0x9E;
        power1X = 0xBE;
        power3X = 0xDE;
        power2X = 0xFE;
    } else {
        y = 0x18 - statusBarYOffset;
        flightX = 0x20;
        power1X = 0x48;
        power3X = 0xF8;
        power2X = 0x120;
    }
    if (statusPlayer->powers[4]) {
        if (statusPlayer->powers[4] > 120 || !(statusPlayer->powers[4] & 16)) {
            frame = (levelTime / 3) & 15;
            if (statusPlayer->mo->flags2 & 0x10) {
                if (flightBlinkOn && frame != 15 && frame != 0) {
                    drawPatchAt(flightX, y, cacheLumpNum(flightIconLump + 15, 0x62));
                } else {
                    drawPatchAt(flightX, y, cacheLumpNum(flightIconLump + frame, 0x62));
                    flightBlinkOn = 0;
                }
            } else {
                if (!flightBlinkOn && frame != 15 && frame != 0) {
                    drawPatchAt(flightX, y, cacheLumpNum(flightIconLump + frame, 0x62));
                    flightBlinkOn = 0;
                } else {
                    drawPatchAt(flightX, y, cacheLumpNum(flightIconLump + 15, 0x62));
                    flightBlinkOn = 1;
                }
            }
        }
    }
    if (statusPlayer->powers[7]) {
        if (statusPlayer->powers[7] > 120 || !(statusPlayer->powers[7] & 16)) {
            frame = (levelTime / 3) & 15;
            drawPatchAt(power1X, y, cacheLumpNum(powerIcon1Lump + frame, 0x62));
        }
    }
    if (statusPlayer->powers[1]) {
        if (statusPlayer->powers[1] > 120 || !(statusPlayer->powers[1] & 16)) {
            frame = (levelTime / 3) & 15;
            drawPatchAt(power3X, y, cacheLumpNum(powerIcon3Lump + frame, 0x62));
        }
    }
    if (statusPlayer->powers[8]) {
        if (statusPlayer->powers[8] > 120 || !(statusPlayer->powers[8] & 16)) {
            frame = (levelTime / 3) & 15;
            drawPatchAt(power2X, y, cacheLumpNum(powerIcon2Lump + frame, 0x62));
        }
    }
}

