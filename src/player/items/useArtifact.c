#include "decompdecomp_sync_8993b6497b1a9c7ca3aa.h"
#line 1 "func.c"
typedef s16 hx_boolean;
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
typedef s16 hx_mobjtype_t;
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
extern u8 pRandomTable[];
extern s32 rndIndex;
f32 cosFloat(f32);
f32 func_80059D80(f32);
hx_mobj_t *spawnMobj(hx_fixed_t, hx_fixed_t, hx_fixed_t, s16);
s32 checkMissileSpawn(hx_mobj_t *);
void thrustMobj(hx_mobj_t *, hx_angle_t, hx_fixed_t);
hx_mobj_t *spawnPlayerMissile(hx_mobj_t *, hx_mobjtype_t);
hx_mobj_t *spawnPlayerMissileAngle(hx_mobj_t *, hx_mobjtype_t, hx_angle_t);
void sfxStopByOrigin(hx_mobj_t *);
hx_boolean useArtifact(hx_player_t *, s16);
s32 givePower(hx_player_t *, s32);
s32 giveBody(hx_player_t *, s32);
hx_boolean giveArmor(hx_player_t *, s16, s32);
s32 giveMana(hx_player_t *, s32, s32);
void setPlayerMessage(hx_player_t *, char *, s32);
extern char D_8013A720[];
/**
 * Comment only
 */
hx_boolean useArtifact(hx_player_t *player, s16 arti)
{
 hx_mobj_t *mo;
 hx_angle_t angle;
 int i;
 int count;
 switch(arti)
 {
  case 1:
   if(!givePower(player, 1))
   {
    return(0);
   }
   break;
  case 2:
   if(!giveBody(player, 25))
   {
    return(0);
   }
   break;
  case 3:
   if(!giveBody(player, 100))
   {
    return(0);
   }
   break;
  case 4:
   if (!artiHealRadius(player))
   {
    return(0);
   }
   break;
  case 6:
   if(!givePower(player, 3))
   {
    return(0);
   }
   break;
  case 7:
   mo = player->mo;
   spawnPlayerMissile(mo, 53);
   spawnPlayerMissileAngle(mo, 53, mo->angle-(0x20000000/6));
   spawnPlayerMissileAngle(mo, 53, mo->angle+(0x20000000/6));
   spawnPlayerMissileAngle(mo, 53, mo->angle-(0x20000000/3));
   spawnPlayerMissileAngle(mo, 53, mo->angle+(0x20000000/3));
   break;
  case 8:
   if(!givePower(player, 4))
   {
    return(0);
   }
   if(player->mo->momz <= -35*0x10000)
   {
    sfxStopByOrigin(player->mo);
   }
   break;
  case 5:
   mo = spawnPlayerMissile(player->mo, 18);
   if (mo)
   {
    mo->target = player->mo;
    mo->special1 = (int)(player->mo);
    mo->momz = 5*0x10000;
   }
   break;
  case 15:
   teleportPlayerToStart(player);
   break;
  case 11:
   spawnArtifactMissile(player);
   break;
  case 10:
   angle = player->mo->angle>>19;
   if(player->class == 1)
   {
    mo = spawnMobj(player->mo->x+16*((s32)(cosFloat(((angle)+0.5)*3.141592657*2/8192)*65536.0f)),
     player->mo->y+24*((s32)(func_80059D80(((angle)+0.5)*3.141592657*2/8192)*65536.0f)), player->mo->z-
     player->mo->floorclip+8*0x10000, 78);
    if(mo)
    {
     mo->target = player->mo;
    }
   }
   else if(player->class == 2)
   {
    mo = spawnMobj(player->mo->x+16*((s32)(cosFloat(((angle)+0.5)*3.141592657*2/8192)*65536.0f)),
     player->mo->y+24*((s32)(func_80059D80(((angle)+0.5)*3.141592657*2/8192)*65536.0f)), player->mo->z-
     player->mo->floorclip+8*0x10000, 75);
    if(mo)
    {
     mo->target = player->mo;
    }
   }
   else
   {
    mo = spawnMobj(player->mo->x, player->mo->y,
     player->mo->z-player->mo->floorclip+35*0x10000,
     80);
    if(mo)
    {
     mo->angle = player->mo->angle+((((pRandomTable[(++rndIndex) & 0xff])&7)-4)<<24);
     mo->momz = 4*0x10000 +((player->lookdir)<<(16 -4));
     mo->z += player->lookdir<<(16 -4);
     thrustMobj(mo, mo->angle, mo->info->speed);
     mo->momx += player->mo->momx>>1;
     mo->momy += player->mo->momy>>1;
     mo->target = player->mo;
     mo->tics -= (pRandomTable[(++rndIndex) & 0xff])&3;
     checkMissileSpawn(mo);
    }
   }
   break;
  case 12:
   if(!givePower(player, 7))
   {
    return(0);
   }
   break;
  case 13:
   if(!giveMana(player, 0, 200))
   {
    if(!giveMana(player, 1, 200))
    {
     return 0;
    }
   }
   else
   {
    giveMana(player, 1, 200);
   }
   break;
  case 14:
   count = 0;
   for(i = 0; i < 4; i++)
   {
    count += giveArmor(player, i, 1);
   }
   if(!count)
   {
    return 0;
   }
   break;
  case 9:
   activateBlastRadius(player);
   break;
  case 16:
  case 17:
  case 18:
  case 19:
  case 20:
  case 21:
  case 22:
  case 23:
  case 24:
  case 25:
  case 26:
  case 27:
  case 28:
  case 29:
  case 30:
  case 31:
  case 32:
   if(usePuzzleItem(player, arti-16))
   {
    return 1;
   }
   else
   {
    setPlayerMessage(player, D_8013A720, 0);
    return 0;
   }
   break;
  default:
   return 0;
 }
 return 1;
}

