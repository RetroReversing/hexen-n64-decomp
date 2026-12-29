#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct wall_s { struct wall_s *next; s16 x1, x2, top, bottom, y1, y2, s, t, len, light1, light2, pad; } wall_t;
extern wall_t wallPool[256], *wallCursor, **wallHeads, **wallTails;
extern s16 numTextures, *textureHeights, *textureWidthMasks, *usedTexList, D_80144944, D_8014494A, D_80144952, D_80144954, D_80144956, D_80144958, D_8014496A;
extern u8 *texUsed;
extern s32 texSlotCount, D_80144B88, D_80144B8C, D_80144B90, D_80144B94;
extern fixed_t viewZ;

/* Queues one wall span into the per-texture wall lists, so the wall renderer can draw
 * each texture's spans together. Spans are clipped to the wall pool and use texture tex. */
void addWallSpan(int tex, fixed_t top, fixed_t bottom)
{
    int texNum;
    int y1, y2;
    u16 s, t;
    if (tex < 2)
    {
        return;
    }
    if (wallCursor == &wallPool[256])
    {
        return;
    }
    texNum = tex;
    if (tex < numTextures && D_8014496A < D_80144B90 && D_8014496A < D_80144B94)
    {
        tex += texSlotCount;
    }
    y1 = -(top >> 16);
    y2 = -(bottom >> 16);
    top = -((top - viewZ) >> 16);
    bottom = -((bottom - viewZ) >> 16);
    if (texUsed[tex])
    {
        wallTails[tex]->next = wallCursor;
        wallTails[tex] = wallCursor;
    }
    else
    {
        *usedTexList++ = tex;
        texUsed[tex] = 1;
        wallTails[tex] = wallCursor;
        wallHeads[tex] = wallTails[tex];
    }
    wallCursor->next = ((void *)0);
    s = D_80144952;
    t = 0;
    if (texNum < numTextures)
    {
        t = (u16)D_80144954 % textureHeights[texNum];
        s &= textureWidthMasks[texNum];
        if (D_8014494A)
        {
            t = (t + y2 - y1) % textureHeights[texNum];
        }
    }
    if (t)
    {
        t = textureHeights[texNum] - t;
    }
    wallCursor->top = top;
    wallCursor->bottom = bottom;
    wallCursor->x1 = D_80144B88;
    wallCursor->x2 = D_80144B8C;
    wallCursor->y1 = D_80144B90;
    wallCursor->y2 = D_80144B94;
    wallCursor->t = t;
    wallCursor->s = s;
    wallCursor->len = D_80144944;
    wallCursor->light1 = D_80144956;
    wallCursor->light2 = D_80144958;
    wallCursor++;
}

