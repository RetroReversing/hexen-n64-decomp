#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; s16 lightlevel; } hx_sector_t;
typedef struct { hx_sector_t *sector; } hx_ssec_t;
typedef struct { u8 pad0[0x2C]; hx_ssec_t *subsector; } hx_mo_t;
typedef struct { hx_mo_t *mo; } hx_player_t;
typedef struct { s16 sprite; u16 frame; } hx_state_t;
typedef struct { hx_state_t *state; s32 tics; s32 sx; s32 sy; } hx_psp_t;
typedef struct { s16 lump[9]; } hx_frame_t;
typedef struct { s32 numframes; hx_frame_t *frames; } hx_sprdef_t;
extern hx_sprdef_t *sprites;
extern s16 firstSpriteLump;
extern s16 psprLightLevel;
extern hx_player_t *viewPlayer;
extern s32 extraLightLevel;
extern s32 viewportLayout;
s32 cacheLumpNum(s32, s32);
void drawPatch(s32, s32, s32, s32);
/* Draws one player weapon sprite (psp) at its screen position, lit from the viewer's sector plus extraLightLevel (clamped to 255). Split-screen layouts with three or more views draw it lower. */ void drawPlayerWeaponSprite(hx_psp_t *psp) {
    hx_sprdef_t *sprdef;
    s16 lump;
    hx_frame_t *frame;

    psprLightLevel = viewPlayer->mo->subsector->sector->lightlevel + extraLightLevel;
    if (psprLightLevel >= 0x100) {
        psprLightLevel = 0xFF;
    }
    psprLightLevel = psprLightLevel;
    sprdef = &sprites[psp->state->sprite];
    frame = &sprdef->frames[psp->state->frame & 0x7FFF];
    lump = frame->lump[0];
    if (viewportLayout < 3) {
        drawPatch(psp->sx >> 16, (psp->sy >> 16) - 1, cacheLumpNum(firstSpriteLump + lump, 0x62), psprLightLevel);
    } else {
        drawPatch(psp->sx >> 16, (psp->sy >> 16) + 9, cacheLumpNum(firstSpriteLump + lump, 0x62), psprLightLevel);
    }
}

