#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } hxv_t;
extern hxv_t *gVtxPos;
extern s32 gTriBatchLast;
extern u8 *statusPlayer;
extern s32 statusBarYOffset;
extern s32 consolePlayerNum;
extern s32 invSlot[4];
extern s32 D_80149030[4];
extern s32 displayedHealth[4];
extern s16 D_80149076, D_80149080, D_80149082, D_80149084, D_80149086;
extern s16 deathmatch;
extern s32 classArmorBase[][1];
extern u8 D_80131950[][10];
extern u8 D_8013A940[];
void gfxReserveVerts(s32);
void gfxAddTri(s32, s32, s32);
void gfxFlushTriBatches(void);
s32 getLumpNumForName(void *);
void *cacheLumpNum(s32, s32);
void *cacheLump(void *, s32);
void func_80119880(s32, s32, void *);
void updatePatchScale(void);
void patchScaleDisable(void);
void drawNumberPatch(s32, s32, s32);
void drawStatusNumber(s32, s32, s32);
void drawSmallStatusNumber(s32, s32, s32);
s32 fixedDiv(s32, s32);
void drawPuzzlePieces(void);
#define F16(o) (*(s16 *) (statusPlayer + (o)))
#define F32(o) (*(s32 *) (statusPlayer + (o)))
#define V(x, y) gVtxPos->ob[0] = (x); gVtxPos->ob[1] = (y); gVtxPos->ob[2] = 0; gVtxPos->tc[0] = 0x3E0; gVtxPos->tc[1] = 0x20; gVtxPos++;
/* Draws the status bar's mana bars, held artifact count, frags or health number, mana icons and armor class. */ void drawStatusBarMana(void) {
    s32 pad;
    s32 mana;
    s16 manaALump;
    s16 manaBLump;

    mana = 22 - F16(0xF4) * 22 / 200;
    if (mana) {
        if (gTriBatchLast + 4 > 32) {
            gfxFlushTriBatches();
        }
        V(0x5F, statusBarYOffset + 0xC3)
        V(0x62, statusBarYOffset + 0xC3)
        V(0x62, statusBarYOffset + mana + 0xC3)
        V(0x5F, statusBarYOffset + mana + 0xC3)
        gfxReserveVerts(4);
        gfxAddTri(0, 1, 2);
        gfxAddTri(0, 2, 3);
    }
    mana = 22 - F16(0xF6) * 22 / 200;
    if (mana) {
        if (gTriBatchLast + 4 > 32) {
            gfxFlushTriBatches();
        }
        V(0x67, statusBarYOffset + 0xC3)
        V(0x69, statusBarYOffset + 0xC3)
        V(0x69, statusBarYOffset + mana + 0xC3)
        V(0x67, statusBarYOffset + mana + 0xC3)
        gfxReserveVerts(4);
        gfxAddTri(0, 1, 2);
        gfxAddTri(0, 2, 3);
    }
    if (D_80149030[consolePlayerNum]) {
        mana = getLumpNumForName(D_8013A940);
        func_80119880(0x94, statusBarYOffset + 0xC2, cacheLumpNum(D_80149030[consolePlayerNum] + mana - 1, 0x62));
        D_80149030[consolePlayerNum]--;
    }
    if (F16(0xBC) > 0) {
        s32 artifactCount;
        updatePatchScale();
        func_80119880(0x8F, statusBarYOffset + 0xC1, cacheLump(D_80131950[F16(0xBC)], 0x62));
        patchScaleDisable();
        artifactCount = ((s16 (*)[2]) (statusPlayer + 0x3A))[invSlot[consolePlayerNum]][0];
        if (artifactCount > 1) {
            drawNumberPatch(artifactCount, 0xA2, statusBarYOffset + 0xD6);
        }
    }
    if (deathmatch) {
        mana = 0; for (pad = 0; pad < 4; pad++)
        {
          mana += ((s32 *) (statusPlayer + 0xD8))[pad];
        }
        func_80119880(0x26, statusBarYOffset + 0xC0, cacheLumpNum(D_80149076, 0x62));
        drawStatusNumber(mana, 0x28, statusBarYOffset + 0xCE);
    } else {
        mana = displayedHealth[consolePlayerNum];
        if (mana < 0) {
            mana = 0;
        } else if (mana > 100) {
            mana = 100;
        }
        if (mana >= 25) {
            drawStatusNumber(mana, 0x28, statusBarYOffset + 0xCE);
        } else {
            drawSmallStatusNumber(mana, 0x28, statusBarYOffset + 0xCE);
        }
    }
    mana = F16(0xF4);
    drawNumberPatch(mana, 0x4F, statusBarYOffset + 0xD3);
    switch (mana){case 0:{
        manaALump = D_80149080;
    }break;default:{
        manaALump = D_80149084;
    }break;}
    mana = F16(0xF6);
    drawNumberPatch(mana, 0x6F, statusBarYOffset + 0xD3);
    if (mana == 0) {
        manaBLump = D_80149082;
    } else {
        manaBLump = D_80149086;
    }
    if (F16(0xE8) == 0) {
        manaALump = D_80149080;
        do {
        manaBLump = D_80149082;
    } while (0);
    } else if (F16(0xE8) == 1) {
        manaBLump = D_80149082;
        if (!manaALump) {
            manaALump = D_80149084;
        }
    } else if (F16(0xE8) == 2) {
        manaALump = D_80149080;
        if (!manaBLump) {
            manaBLump = D_80149086;
        }
    } else {
        if (!manaALump) {
            manaALump = D_80149084;
        }
        if (!manaBLump) {
            manaBLump = D_80149086;
        }
    }
    func_80119880(0x4D, statusBarYOffset + 0xC2, cacheLumpNum(manaALump, 0x62));
    func_80119880(0x6E, statusBarYOffset + 0xC2, cacheLumpNum(manaBLump, 0x62));
    drawStatusNumber(fixedDiv(classArmorBase[F16(0xE)][0] + F32(0x28) + F32(0x2C) + F32(0x30) + F32(0x34), 0x50000) >> 16, 0xFA, statusBarYOffset + 0xCE);
    drawPuzzlePieces();
}

