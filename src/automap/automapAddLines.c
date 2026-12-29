#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 consolePlayer, automapViewX, automapViewY, automapViewW, automapViewH, automapScrolling;
extern player_t players[4];
typedef struct { vertex_t a, b; } mline_t;
extern s32 cheating, numLines;
extern line_t *lines;
void amDrawMline(mline_t *, s32);
/* Automap: walks all lines and queues each visible wall for drawing, colored by its type (secret, teleport, floor or ceiling change, or plain). */ void automapAddLines(void) {
  int lineIndex; static mline_t D_8013D800;
  for (lineIndex=0;lineIndex<numLines;lineIndex++)
  {
    D_8013D800.a.x = lines[lineIndex].v1->x;
    D_8013D800.a.y = lines[lineIndex].v1->y;
    D_8013D800.b.x = lines[lineIndex].v2->x;
    D_8013D800.b.y = lines[lineIndex].v2->y;
    if (cheating || (lines[lineIndex].flags & 0x100))
    {
      if ((lines[lineIndex].flags & 0x80) && !cheating)
        continue;
      if (!lines[lineIndex].backsector)
      {
        amDrawMline(&D_8013D800, 0);
      } else {
        if (lines[lineIndex].flags & 0x20)
        {
          if (cheating) amDrawMline(&D_8013D800, 9);
          else amDrawMline(&D_8013D800, 0);
        }
        else if(lines[lineIndex].special == 13 || lines[lineIndex].special == 83)
        {
          amDrawMline(&D_8013D800, 15);
        }
        else if(lines[lineIndex].special == 70 || lines[lineIndex].special == 71)
        {
          amDrawMline(&D_8013D800, 13);
        }
        else if(lines[lineIndex].special == 74 || lines[lineIndex].special == 75)
        {
          amDrawMline(&D_8013D800, 12);
        }
        else if (lines[lineIndex].backsector->floorheight
           != lines[lineIndex].frontsector->floorheight) {
          amDrawMline(&D_8013D800, 1);
        } else if (lines[lineIndex].backsector->ceilingheight
           != lines[lineIndex].frontsector->ceilingheight) {
          amDrawMline(&D_8013D800, 2);
        } else if (cheating) {
          amDrawMline(&D_8013D800, 6);
        }
      }
    } else if (players[consolePlayer].powers[2])
    {
      if (!(lines[lineIndex].flags & 0x80)) amDrawMline(&D_8013D800, 6);
    }
  }
}

