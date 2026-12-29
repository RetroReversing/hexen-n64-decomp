#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern player_t players[];
int sprintf(char *, const char *, ...);
void drawMenuSubText(char *, s32, s32);
/* Draws the play time (hh : mm : ss) and, after a day, the day count under it in the automap corner. */ void drawAutomapTime(void) {
    s32 days;
    s32 seconds;
    s32 hours;
    s32 minutes;
    char timeBuffer[20];
    char dayBuffer[20];

    seconds = (s32) players[0].worldTimer / 30;
    days = seconds / 86400;
    seconds -= days * 86400;
    hours = seconds / 3600;
    seconds -= hours * 3600;
    minutes = seconds / 60;
    seconds -= minutes * 60;
    sprintf(timeBuffer, "%.2d : %.2d : %.2d", hours, minutes, seconds);
    drawMenuSubText(timeBuffer, 0xDC, 0x10);
    if (days) {
        if (days == 1) {
            sprintf(dayBuffer, "1 DAY");
        } else {
            sprintf(dayBuffer, "%.2d DAYS", days);
        }
        drawMenuSubText(dayBuffer, 0xDC, 0x1A);
    }
}

