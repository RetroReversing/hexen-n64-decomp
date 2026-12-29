#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s32 rotate; s16 lump[8]; u8 flip[8]; } hx_frame_local_t;
typedef struct { u8 rotate; u8 pad; } hx_dummy_t;
typedef struct { s16 lump[8]; u8 rotate; u8 flip; } hx_sprframe_t;
typedef struct { s32 numframes; hx_sprframe_t *spriteframes; } hx_sprdef_t;
typedef struct { u8 pad0[0xC]; s32 x, y, z; u8 pad18[8]; u32 angle; u8 pad24[0x50 - 0x24]; s32 flags; s32 flags2; u8 pad58[0x68 - 0x58]; s32 floorclip; u8 pad6C[8]; s16 sprite; s16 pad76; u8 pad78[2]; u16 frame; } hx_mobj_t;
extern s32 viewX, viewY, viewZ, viewCos, viewSin, projection, centerXFrac;
extern hx_sprdef_t *sprites;
extern s16 *spriteWidth, *spriteOffset, *spriteTopOffset;
s32 fixedDiv(s32, s32);
u32 pointToAngle(s32, s32);
void addVisSprite(s32, s32, s32, s16, s16, s32);
#define FM(a, b) ((s32) ((unsigned long long) ((long long) (a) * (long long) (b)) >> 16))
/* Projects a sprite mobj into screen space: culls it if it is behind the view or off to the side, picks the rotation frame and patch for the view angle, and queues a vissprite for it. */ void projectSprite(hx_mobj_t *thing) {
    s32 tr_x, tr_y;
    s32 gxt, gyt;
    s32 tx, tz;
    s32 off;
    s32 xscale;
    s32 x1, x2;
    u32 rot;
    hx_sprframe_t *sprframe;
    s32 lump;
    s32 pad0;
    s16 flip;
    hx_sprdef_t *sprdef;
    s32 pad1[5];

    if (thing->flags2 & 0x100000) {
        return;
    }
    tr_x = thing->x - viewX;
    tr_y = thing->y - viewY;
    gxt = FM(tr_x, viewCos);
    gyt = -FM(tr_y, viewSin);
    tz = gxt - gyt;
    if (tz < 0x40000) {
        return;
    }
    xscale = fixedDiv(projection, tz);
    gxt = -FM(tr_x, viewSin);
    gyt = FM(tr_y, viewCos);
    tx = -(gyt + gxt);
    if ((tx < 0 ? -tx : tx) > (tz << 2)) {
        return;
    }
    sprdef = &sprites[thing->sprite];
    sprframe = &sprdef->spriteframes[thing->frame & 0x7FFF];
    if (sprframe->rotate) {
        rot = (pointToAngle(thing->x, thing->y) - thing->angle + 0x90000000) >> 29;
        lump = sprframe->lump[rot];
        flip = sprframe->flip & (1 << rot);
    } else {
        lump = sprframe->lump[0];
        flip = sprframe->flip & 1;
    }
    if (spriteWidth[lump] == 0) {
        return;
    }
    off = tx - (spriteOffset[lump] << 16);
    x1 = (centerXFrac + FM(off, xscale)) >> 16;
    if (x1 > 320) {
        return;
    }
    off += spriteWidth[lump] << 16;
    x2 = ((centerXFrac + FM(off, xscale)) >> 16) - 1;
    if (x2 < 0 || x1 == x2) {
        return;
    }
    x2 = (((spriteTopOffset[lump] + 4) << 16) + thing->z - viewZ) - thing->floorclip;
    addVisSprite(tx, x2, tz, lump, flip, thing->flags);
}

