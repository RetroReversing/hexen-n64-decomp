#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern player_t players[];
extern s32 viewportLayout;
extern s16 msgYPosTable[];
extern char playerNumLabels[][4];
void drawCenteredYellowMsg(char *, s32);
void drawCenteredMsg(char *, s32);
s32 menuTextWidth(char *);
void drawYellowMenuSubText(char *, s32, s32);
void drawMenuSubText(char *, s32, s32);
#define MSG(p) ((char *) (p) + 0x102)
#define TICS(p) (*(s16 *) ((u8 *) (p) + 0x152))
#define YELLOW(p) (*(s16 *) ((u8 *) (p) + 0x156))

/* Draws each player's pending HUD message: one centred line for a single view, or stacked lines with the player's label in multiplayer layouts. */ void drawPlayerMessages(void) {
    s32 i;
    s32 tableIdx;
    s32 textX;
    player_t *player;

    tableIdx = (viewportLayout - 1) * 4;
    if (viewportLayout == 1) {
        player = &players[0];
        if (TICS(player) && MSG(player)) {
            if (YELLOW(player)) {
                drawCenteredYellowMsg(MSG(player), msgYPosTable[tableIdx]);
            } else {
                drawCenteredMsg(MSG(player), msgYPosTable[tableIdx]);
            }
        }
    } else {
        for (i = 0; i < viewportLayout; i++, tableIdx++) {
            player = &players[i];
            if (!TICS(player) || !MSG(player)) continue;
            {
                textX = 0x94 - menuTextWidth(MSG(player)) / 2;
                if (YELLOW(player)) {
                    drawYellowMenuSubText(playerNumLabels[i], textX, msgYPosTable[tableIdx]);
                    drawYellowMenuSubText(MSG(player), textX + 12, msgYPosTable[tableIdx]);
                } else {
                    drawMenuSubText(playerNumLabels[i], textX, msgYPosTable[tableIdx]);
                    drawMenuSubText(MSG(player), textX + 12, msgYPosTable[tableIdx]);
                }
            }
        }
    }
}

