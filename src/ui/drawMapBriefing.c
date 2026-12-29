#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { char *name; char *line1; char *line2; char *line3; char *line4; char *line5; } hx_help_t;
extern hx_help_t mapBriefings[];
extern char s_8013BAD4[];
void drawCenteredMsg(char *, s32);
void drawCenteredYellowMsg(char *, s32);
char *getMapTitle(s32);
s32 mapInfoCluster(s32);
extern char D_8013BAD4[];
/* Draws the pre-map briefing text: the APPROACHING header, the map title, and the map's briefing lines from mapBriefings, indexed by the cluster that map number maps to. */ void drawMapBriefing(s32 map) {
    s32 n;
    hx_help_t *briefing;

    drawCenteredMsg(D_8013BAD4, 0x48);
    drawCenteredYellowMsg(getMapTitle(map), 0x52);
    map = mapInfoCluster(map) - 1;
    if (mapBriefings[map].name) {
        drawCenteredMsg(mapBriefings[map].name, 0x66);
    }
    briefing = &mapBriefings[map];
    if (briefing->line1) {
        drawCenteredMsg(briefing->line1, 0x70);
    }
    drawCenteredMsg(briefing->line2, 0x7A);
    drawCenteredMsg(briefing->line3, 0x84);
    if (briefing->line4) {
        drawCenteredMsg(briefing->line4, 0x8E);
    }
    if (briefing->line5) {
        drawCenteredMsg(briefing->line5, 0x98);
    }
}

