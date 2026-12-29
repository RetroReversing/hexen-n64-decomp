#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef u8 hx_byte;
typedef s16 hx_boolean;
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
void P_DamageMobj(hx_mobj_t *, hx_mobj_t *, hx_mobj_t *, s32);
extern s16 deathmatch, netgame;
void thrustMobj(hx_mobj_t *, hx_angle_t, hx_fixed_t);
extern s16 playerOnGround, deathmatch, demoplayback;
/* Runs the action for line special number special (from a linedef or ACS line-special call) with its args, returning whether the action started. */ hx_boolean runLineSpecial(int special, hx_byte *args, hx_line_t *line, int side,
 hx_mobj_t *mo)
{
 hx_boolean success;
 success = 0;
 switch(special)
 {
  case 1:
   break;
  case 2:
   success = evMovePolyobj(line, args, 1, 0);
   break;
  case 3:
   success = evMovePolyobj(line, args, -1, 0);
   break;
  case 4:
   success = startPolyobjMove(line, args, 0, 0);
   break;
  case 5:
   break;
  case 6:
   success = startPolyobjMove(line, args, 1, 0);
   break;
  case 7:
   success = doPolyDoor(line, args, 2);
   break;
  case 8:
   success = doPolyDoor(line, args, 1);
   break;
  case 10:
   success = doDoor(line, args, 2);
   break;
  case 11:
   if(!args[0])
   {
    success = startVerticalDoor(line, mo);
   }
   else
   {
    success = doDoor(line, args, 3);
   }
   break;
  case 12:
   if(!args[0])
   {
    success = startVerticalDoor(line, mo);
   }
   else
   {
    success = doDoor(line, args, 0);
   }
   break;
  case 13:
   if(checkKeyLock(mo, args[3]))
   {
    if(!args[0])
    {
     success = startVerticalDoor(line, mo);
    }
    else
    {
     success = doDoor(line, args, 0);
    }
   }
   break;
  case 20:
   success = doFloor(line, args, 2);
   break;
  case 21:
   success = doFloor(line, args, 1);
   break;
  case 22:
   success = doFloor(line, args, 0);
   break;
  case 23:
   success = doFloor(line, args, 5);
   break;
  case 24:
   success = doFloor(line, args, 3);
   break;
  case 25:
   success = doFloor(line, args, 4);
   break;
  case 26:
   success = buildStairs(line, args, -1, 0);
   break;
  case 27:
   success = buildStairs(line, args, 1, 0);
   break;
  case 28:
   success = doFloor(line, args, 6);
   break;
  case 29:
   success = doPillar(line, args, 0);
   break;
  case 30:
   success = buildPillar(line, args);
   break;
  case 31:
   success = buildStairs(line, args, -1, 1);
   break;
  case 32:
   success = buildStairs(line, args, 1, 1);
   break;
  case 35:
   success = doFloor(line, args, 8);
   break;
  case 36:
   success = doFloor(line, args, 9);
   break;
  case 40:
   success = doCeiling(line, args, 4);
   break;
  case 41:
   success = doCeiling(line, args, 5);
   break;
  case 42:
   success = doCeiling(line, args, 3);
   break;
  case 43:
   success = doCeiling(line, args, 2);
   break;
  case 44:
   success = removeActiveCeiling(line, args);
   break;
  case 45:
   success = doCeiling(line, args, 6);
   break;
  case 46:
   success = removeCrushingFloors(line, args);
   break;
  case 60:
   success = doPlat(line, args, 0, 0);
   break;
  case 61:
   platStopByTag(line, args);
   break;
  case 62:
   success = doPlat(line, args, 1, 0);
   break;
  case 63:
   success = doPlat(line, args, 2,
    0);
   break;
  case 64:
   success = doPlat(line, args, 3, 0);
   break;
  case 65:
   success = doPlat(line, args, 4,
    0);
   break;
  case 66:
   success = doFloor(line, args, 10);
   break;
  case 67:
   success = doFloor(line, args, 11);
   break;
  case 68:
   success = doFloor(line, args, 12);
   break;
  case 69:
   success = doCeiling(line, args, 7);
   break;
  case 70:
   if(side == 0)
   {
    success = teleportToRandomTid(args[0], mo, 1);
   }
   break;
  case 71:
   if(side == 0)
   {
    success = teleportToRandomTid(args[0], mo, 0);
   }
   break;
  case 72:
   if(!side)
   {
    thrustMobj(mo, args[0]*(0x40000000/64), args[1]<<16);
    success = 1;
   }
   break;
  case 73:
   if(args[0])
   {
    P_DamageMobj(mo, ((void *)0), ((void *)0), args[0]);
   }
   else
   {
    P_DamageMobj(mo, ((void *)0), ((void *)0), 10000);
   }
   success = 1;
   break;
  case 74:
   if(side == 0)
   {
    if(!(mo && mo->player && mo->player->playerstate
     == 1))
    {
     teleportNewMap(args[0], args[1]);
     success = 1;
    }
   }
   break;
  case 75:
   if(side == 0)
   {
    if(!(mo && mo->player && mo->player->playerstate
     == 1))
    {
     success = 1;
     if(deathmatch)
     {
      teleportNewMap(1, 0);
     }
     else
     {
      teleportNewMap(-1, -1);
     }
    }
   }
   break;
  case 80:
   success =
    startACS(args[0], args[1], &args[2], mo, line, side);
   break;
  case 81:
   success = acsSuspendScript(args[0], args[1]);
   break;
  case 82:
   success = acsTerminate(args[0], args[1]);
   break;
  case 83:
   success = activateLockedACS(line, args, mo, side);
   break;
  case 90:
   success = evMovePolyobj(line, args, 1, 1);
   break;
  case 91:
   success = evMovePolyobj(line, args, -1, 1);
   break;
  case 92:
   success = startPolyobjMove(line, args, 0, 1);
   break;
  case 93:
   success = startPolyobjMove(line, args, 1, 1);
   break;
  case 94:
   success = doPillar(line, args, 1);
   break;
  case 95:
   success = doFloorAndCeiling(line, args, 0);
   break;
  case 96:
   success = doFloorAndCeiling(line, args, 1);
   break;
  case 109:
   success = 1;
   resetLightningTimer();
   break;
  case 110:
   success = startSectorLight(line, args, 0);
   break;
  case 111:
   success = startSectorLight(line, args, 1);
   break;
  case 112:
   success = startSectorLight(line, args, 2);
   break;
  case 113:
   success = startSectorLight(line, args, 3);
   break;
  case 114:
   success = startSectorLight(line, args, 4);
   break;
  case 115:
   success = startSectorLight(line, args, 5);
   break;
  case 116:
   success = startSectorLight(line, args, 6);
   break;
  case 120:
   success = spawnProjectilesByTid(args, mo);
   break;
  case 129:
   success = lineUseArtifact(line, args, mo);
   break;
  case 130:
   success = tidMobjsTypeSpecial(args[0]);
   break;
  case 131:
   success = activateThingsByTid(args[0]);
   break;
  case 132:
   success = removeMobjsByTid(args[0]);
   break;
  case 133:
   success = tidMobjsDamageShootable(args[0]);
   break;
  case 134:
   success = thingProjectile(args, 0);
   break;
  case 135:
   success = spawnTidProjectile(args, 1);
   break;
  case 136:
   success = thingProjectile(args, 1);
   break;
  case 137:
   success = spawnTidProjectile(args, 0);
   break;
  case 138:
   success = startFloorWaggle(args[0], args[1],
    args[2], args[3], args[4]);
   break;
  case 140:
   success = setSectorSeqByTag(args);
   break;
  default:
   break;
 }
 return success;
}

