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
void clearMemory(void *, s32, s32);
extern hx_sector_t *sectors;
extern hx_side_t *sides;
extern hx_line_t *lines;
hx_fixed_t fixedDiv(hx_fixed_t, hx_fixed_t);
extern hx_sector_t *sectors;
extern s32 numSubsectors, numSectors;
extern s32 numTaggedLines, numLines;
void *zMalloc(s32, s32, void *);
extern s32 prevMap;
typedef struct { s16 v1, v2, flags; u8 special, arg1, arg2, arg3, arg4, arg5; s16 sidenum[2]; } maplinedef_t;
extern hx_vertex_t *vertexes;
extern s32 numSides, numNodes, numSectors, numSubsectors, numLines;
extern s32 floorLumpNum, prevMap;
void *zMalloc(s32, s32, void *);
void zoneFree(void *);
void clearMemory(void *, s32, s32);
u32 lumpLength(s32);
void *cacheLumpNum(s32, s32);
s16 mapShort(s16);
s32 fixedDiv(s32, s32);
/**
 * Linedef loader: locals and comment
 */
void loadLineDefs(s32 lump) {
    u8 *lumpData;
    s32 i, j;
    maplinedef_t *mapLine;
    hx_line_t *line;
    hx_vertex_t *v1, *v2;
    u8 tab[6] = { 0, 1, 4, 5, 7, 9 };
    numLines = lumpLength(lump) / sizeof(maplinedef_t);
    lines = zMalloc(numLines * sizeof(hx_line_t), 50, 0);
    clearMemory(lines, 0, numLines * sizeof(hx_line_t));
    lumpData = cacheLumpNum(lump, 1);
    mapLine = (maplinedef_t *)lumpData;
    line = lines;
    for (i = 0; i < numLines; i++, mapLine++, line++) {
        line->flags = mapShort(mapLine->flags);
        line->special = mapLine->special;
        line->arg1 = mapLine->arg1;
        line->arg2 = mapLine->arg2;
        line->arg3 = mapLine->arg3;
        line->arg4 = mapLine->arg4;
        line->arg5 = mapLine->arg5;
        v1 = line->v1 = &vertexes[mapShort(mapLine->v1)];
        v2 = line->v2 = &vertexes[mapShort(mapLine->v2)];
        line->dx = v2->x - v1->x;
        line->dy = v2->y - v1->y;
        if (!line->dx)
            line->slopetype = 1;
        else if (!line->dy)
            line->slopetype = 0;
        else {
            if (fixedDiv(line->dy, line->dx) > 0)
                line->slopetype = 2;
            else
                line->slopetype = 3;
        }
        if (v1->x < v2->x) {
            line->bbox[2] = v1->x;
            line->bbox[3] = v2->x;
        } else {
            line->bbox[2] = v2->x;
            line->bbox[3] = v1->x;
        }
        if (v1->y < v2->y) {
            line->bbox[1] = v1->y;
            line->bbox[0] = v2->y;
        } else {
            line->bbox[1] = v2->y;
            line->bbox[0] = v1->y;
        }
        line->sidenum[0] = mapShort(mapLine->sidenum[0]);
        line->sidenum[1] = mapShort(mapLine->sidenum[1]);
        if (line->sidenum[0] != -1)
            line->frontsector = &sectors[sides[line->sidenum[0]].sector];
        else
            line->frontsector = 0;
        if (line->sidenum[1] != -1)
            line->backsector = &sectors[sides[line->sidenum[1]].sector];
        else
            line->backsector = 0;
        if (prevMap == 0x15 && i == 0x9B)
            sides[line->sidenum[0]].bottomtexture = 0;
        if (prevMap == 0x16 && (i == 0x5C || i == 0x48E))
            sides[line->sidenum[0]].rowoffset = 0x3F0000;
        if (prevMap == 0x22) {
            if ((i >= 0x347 && i < 0x351) || (i >= 0x301 && i < 0x30B)) {
                for (j = 0; j < 6; j++) {
                    if (i == tab[j] + 0x347 || i == tab[j] + 0x301)
                        line->flags &= ~4;
                }
            }
        }
    }
    zoneFree(lumpData);
}

