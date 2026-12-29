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
void addThinker(void *);
void mobjThinker(hx_mobj_t *);
void *zMalloc(s32, s32, void *);
extern s32 prevMap;
extern s32 mobjArchiveFieldTable[];
extern s32 nextMobjNumber;
extern hx_mobj_t **D_801493F0;
extern u8 *saveCursor;
void mobjThinker();
void formatMapName(char *, s32);
s32 lumpLoadDecompressed(s32);
void loadMapThings(s32, s32, s32);
s16 saveReadShort(void);
s32 readSaveS32(void);
void fixupLoadedMobj(hx_mobj_t *);
void buildTidTable(void);
void buildCorpseQueue(s32);
typedef struct { u8 b[20]; } mt_t;
/* Savegame load: allocates the saved mobjs, reads each saved field range from the save buffer into every mobj, then relinks the live ones as thinkers. */ void unarchiveMobjs(void) {
    s32 j;
    s32 i;
    s32 ofs;
    hx_mobj_t *mobj;
    char name[32];
    s32 num;
    hx_mobj_t *mo;
    s32 *fieldTable;
    formatMapName(name, prevMap);
    num = getLumpNumForName(name) + 1;
    mobj = (hx_mobj_t *)lumpLoadDecompressed(num);
    loadMapThings((s32)mobj, num, 1);
    while ((num = saveReadShort()) != 0) {
        mo = (hx_mobj_t *)spawnMapThing((num - 1) * sizeof(mt_t) + (u8 *)mobj);
        if (mo) *(s16 *)&mo->unk6C = num;
    }
    nextMobjNumber = readSaveS32();
    D_801493F0 = zMalloc(nextMobjNumber * 4, 1, 0);
    for (i = 0; i < nextMobjNumber; i++) {
        D_801493F0[i] = zMalloc(sizeof(hx_mobj_t), 50, 0);
        clearMemory(D_801493F0[i], 0, sizeof(hx_mobj_t));
    }
    fieldTable = mobjArchiveFieldTable;
    while ((ofs = *fieldTable++) != -1) {
        for (j = 0; j != *fieldTable; j++) {
            for (i = 0; i < nextMobjNumber; i++) {
                mobj = D_801493F0[i];
                ((u8 *)mobj)[ofs + j] = *saveCursor++;
            }
        }
        fieldTable++;
    }
    for (i = 0; i < nextMobjNumber; i++) {
        mobj = D_801493F0[i];
        if (*(s16 *)&mobj->unk6C == 0) {
            mobj->thinker.function = mobjThinker;
            fixupLoadedMobj(mobj);
            mobj->frame = mobj->state->frame;
            mobj->damage = mobj->info->damage;
            mobj->unk78 = 0;
            addThinker(&mobj->thinker);
        }
    }
    buildTidTable();
    buildCorpseQueue(1);
}

