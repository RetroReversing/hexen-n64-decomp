#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void clearMemory(void *, s32, s32);
extern char sFmtSlotNumber[], D_8013C670[];
int func_80055564(char *, const char *, ...);
s32 stringLength(char *);
void drawCenteredMsg(char *, s32);

/* Draws the slots set in mask as a numbered list, such as "1, 2 AND 3", followed by the tail
   text, at height y. Adds an 'S' when more than one slot is listed. */
void drawSlotList(s32 mask, char *fmt, char *tail, s32 y) {
    s32 slot, count;
    char *cursor;
    s32 a, b;
    char *q;
    char buf[40];
    if (mask) {
        clearMemory(buf, 0, 40);
        func_80055564(buf, fmt);
        count = 0;
        for (slot = 0; slot < 4; slot++) if (mask & (1 << slot)) count++;
        if (count > 1) {*(stringLength(buf) + buf) = 'S';}
        slot = 0;
        while (count) {
            cursor = buf + stringLength(buf);
            while (!(mask & (1 << slot))) slot++;
            slot++;
            func_80055564(cursor, sFmtSlotNumber, slot);
            cursor = buf + stringLength(buf);
            if (count > 2) *cursor = ',';
            else if (count == 2) func_80055564(cursor, D_8013C670);
            count--;
        }
        {
            cursor = buf + stringLength(buf);
            *cursor++ = ' ';
            func_80055564(cursor, tail);
        }
        drawCenteredMsg(buf, y);
    }
}
