#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef struct hx_state_s {
    s16 sprite;
    u16 frame;
    s16 tics;
    void (*action)();
    s16 nextstate;
    u8 misc1, misc2;
} hx_state_t;
typedef struct hx_mobjinfo_s {
    s16 doomednum;
    s16 spawnstate;
    s16 spawnhealth;
    s16 seestate;
    u8 seesound;
    u8 reactiontime;
    u8 attacksound;
    s16 painstate;
    u8 painchance;
    u8 painsound;
    s16 meleestate;
    s16 missilestate;
    s16 crashstate;
    s16 deathstate;
    s16 xdeathstate;
    u8 deathsound;
    hx_fixed_t speed;
    u8 radius;
    u8 height;
    s16 mass;
    s16 damage;
    u8 activesound;
    s32 flags;
    s32 flags2;
} hx_mobjinfo_t;
struct hx_player_s;
struct hx_subsector_s;
typedef struct hx_mobj_s {
    thinker_t thinker;
    hx_fixed_t x, y, z;
    struct hx_mobj_s *snext, *sprev;
    hx_angle_t angle;
    struct hx_mobj_s *bnext, *bprev;
    struct hx_subsector_s *subsector;
    hx_fixed_t floorz, ceilingz;
    hx_fixed_t radius, height;
    hx_fixed_t momx, momy, momz;
    hx_mobjinfo_t *info;
    s32 flags;
    s32 flags2;
    s32 special1;
    s32 special2;
    struct hx_mobj_s *target;
    struct hx_player_s *player;
    hx_fixed_t floorclip;
    s32 unk6C;
    hx_state_t *state;
    s16 sprite;
    s16 health;
    s16 unk78;
    u16 frame;
    s16 damage;
    s16 tics;
    s16 unk80;
    s16 type;
    s16 unk84;
    s16 unk86;
    s16 tid;
    s8 lastlook;
    s8 unk8B;
    s8 unk8C;
    u8 reactiontime;
    u8 special;
    u8 args[5];
} hx_mobj_t;
typedef struct { thinker_t thinker; hx_fixed_t x, y, z; } hx_degenmobj_t;
struct hx_line_s;
typedef struct {
    hx_fixed_t floorheight, ceilingheight;
    s16 floorpic, ceilingpic;
    s16 lightlevel;
    s16 special;
    s16 tag;
    s16 soundtraversed;
    s16 unk14, unk16;
    hx_mobj_t *soundtarget;
    s16 seqType;
    s16 blockbox[4];
    hx_degenmobj_t soundorg;
    s16 validcount;
    s16 unk42;
    hx_mobj_t *thinglist;
    void *specialdata;
    s16 linecount;
    struct hx_line_s **lines;
} hx_sector_t;
typedef struct { hx_fixed_t x, y; s16 validcount, dist; } hx_vertex_t;
typedef struct {
    hx_fixed_t textureoffset, rowoffset;
    s16 toptexture, bottomtexture, midtexture;
    s16 sector;
} hx_side_t;
typedef struct hx_line_s {
    hx_vertex_t *v1, *v2;
    hx_fixed_t dx, dy;
    s16 flags;
    u8 special, arg1, arg2, arg3, arg4, arg5;
    s16 sidenum[2];
    hx_fixed_t bbox[4];
    s32 slopetype;
    hx_sector_t *frontsector, *backsector;
    s16 validcount;
    void *specialdata;
} hx_line_t;
typedef struct hx_subsector_s {
    hx_sector_t *sector;
    s16 numlines, firstline;
    void *poly;
} hx_subsector_t;
typedef struct { hx_state_t *state; s32 tics; hx_fixed_t sx, sy; } hx_pspdef_t;
typedef struct { char forwardmove, sidemove; s16 angleturn; u8 buttons, lookfly; u8 arti, unk7; } hx_ticcmd_t;
typedef struct hx_player_s {
    hx_mobj_t *mo;
    s16 playerstate;
    hx_ticcmd_t cmd;
    s16 class;
    hx_fixed_t viewz;
    hx_fixed_t viewheight;
    hx_fixed_t deltaviewheight;
    hx_fixed_t bob;
    s16 flyheight;
    s16 lookdir;
    s16 centering;
    s16 health;
    s16 armorpoints[4];
    s32 pad030[2];
    struct { s16 type, count; } inventory[33];
    s16 readyArtifact;
    s16 artifactCount;
    s16 inventorySlotNum;
    s16 powers[9];
    s16 keys;
    s32 frags[4];
    s16 readyweapon;
    s16 pendingweapon;
    s16 weaponowned[4];
    s16 mana[2];
    s16 attackdown, usedown;
    s32 cheats;
    s16 refire;
    u8 pad102[0x152 - 0x102];
    s16 messageTics, ultimateMessage, yellowMessage;
    s16 damagecount, bonuscount;
    s16 poisoncount;
    s16 unk15E;
    hx_mobj_t *poisoner;
    hx_mobj_t *attacker;
    s16 extralight;
    s32 fixedcolormap;
    s32 unk170;
    hx_pspdef_t psprites[2];
    s16 morphTics;
    u16 jumpTics;
    s32 worldTimer;
} hx_player_t;
void *zMalloc(s32, s32, void *);
void *clearMemory(void *, s32, s32);
void mobjThinker(hx_mobj_t *);
extern hx_sector_t *sectors;
extern hx_side_t *sides;
extern s16 deathmatch, netgame;
extern hx_sector_t *sectors;
extern s32 numSubsectors, numSectors;
extern s16 playerOnGround, deathmatch, demoplayback;
extern thinker_t thinkerCap;
void *zMalloc(s32, s32, void *);
typedef struct { s32 position, size; u8 pad[8]; } lumpinfo_t;
typedef struct { u8 b[8]; s16 patch; } tex_t;
typedef struct { s16 lump[8]; s16 flip; } sframe_t;
typedef struct { s16 numframes; sframe_t *spriteframes; } sdef_t;
extern lumpinfo_t *lumpinfo;
extern s32 numLumps;
extern s16 flatCount, firstFlatLump, numTextures;
extern s32 numSprites, flatMemory, textureMemory, spriteMemory;
extern s16 firstSpriteLump;
extern tex_t *textures;
extern sdef_t *sprites;
extern s32 numSectors, numSides;
extern hx_side_t *sides;
extern thinker_t thinkerCap;
void zoneFreeTagsAllZones(s32, s32);
s32 zoneSecondaryFreeBytes(void);
void mobjThinker();
void *cacheLumpNum(s32, s32);
void updatePatchScale(void);
void patchScaleDisable(void);
void zoneFree(void *);
/**
 * Level precache: comment
 */
void precacheLevelGraphics(void) {
    char *flatpresent;
    char *texturepresent;
    char *spritepresent;
    s32 i, j, k, lump;
    tex_t *texture;
    thinker_t *th;
    sframe_t *sf;
    if (demoplayback) return;
    updatePatchScale();
    zoneFreeTagsAllZones(0x62, 0xFF);
    flatpresent = zMalloc(flatCount, 1, 0);
    clearMemory(flatpresent, 0, flatCount);
    for (i = 0; i < numSectors; i++) {
        flatpresent[sectors[i].floorpic] = 1;
        flatpresent[sectors[i].ceilingpic] = 1;
    }
    flatMemory = 0;
    for (i = 0; i < flatCount; i++)
        if (flatpresent[i]) {
            lump = firstFlatLump + i;
            flatMemory += lumpinfo[lump].size;
            cacheLumpNum(lump, 0x66);
        }
    zoneFree(flatpresent);
    texturepresent = zMalloc(numTextures, 1, 0);
    clearMemory(texturepresent, 0, numTextures);
    for (i = 0; i < numSides; i++) {
        texturepresent[sides[i].toptexture] = 1;
        texturepresent[sides[i].midtexture] = 1;
        texturepresent[sides[i].bottomtexture] = 1;
    }
    textureMemory = 0;
    for (i = 2; i < numTextures; i++) {
        if (!texturepresent[i]) continue;
        lump = textures[i].patch;
        textureMemory += lumpinfo[lump].size;
        cacheLumpNum(lump + numLumps, 0x62);
    }
    zoneFree(texturepresent);
    spritepresent = zMalloc(numSprites, 1, 0);
    clearMemory(spritepresent, 0, numSprites);
    for (th = thinkerCap.next; th != &thinkerCap; th = th->next) {
        if (th->function == mobjThinker) spritepresent[((hx_mobj_t *)th)->sprite] = 1;
    }
    spriteMemory = 0;
    for (i = 0; i < numSprites; i++) {
        if (!spritepresent[i]) continue;
        for (j = 0; j < sprites[i].numframes; j++) {
            sf = &sprites[i].spriteframes[j];
            for (k = 0; k < 8; k++) {
                lump = firstSpriteLump + sf->lump[k];
                spriteMemory += lumpinfo[lump].size;
                cacheLumpNum(lump, 0x66);
            }
        }
        if (zoneSecondaryFreeBytes() < 0x4000) break;
    }
    zoneFree(spritepresent);
    patchScaleDisable();
}

