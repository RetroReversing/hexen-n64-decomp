#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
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
void startSound(hx_mobj_t *, s32);
s32 P_AproxDistance(hx_fixed_t, hx_fixed_t);
extern s32 levelTime;
void P_DamageMobj(hx_mobj_t *, hx_mobj_t *, hx_mobj_t *, s32);
hx_mobj_t *spawnMobj(hx_fixed_t, hx_fixed_t, hx_fixed_t, s16);
s32 getFloorTerrainType(hx_mobj_t *);
extern s16 deathmatch, netgame;
extern s16 numScrollLines, lineSpecialSuccess;
extern s16 playerOnGround, deathmatch, demoplayback;
extern s32 D_80141614, D_80141618, invBarCursor[], invSlot[], playerAutoCenter[];
void useInventoryArtifact(hx_player_t *, s16);
extern s16 lineSpecialSuccess, D_8013FD98;
s32 playerUseLines(hx_player_t *);
void applyPlayerDamage(hx_player_t *, hx_mobj_t *, s32, hx_boolean);
/* Per-tic player update: applies cheats, timers and powerups, plays fall sounds, handles use/jump/artifact/weapon-change buttons, and runs the player's ticking effects. Called from levelTicker. */ void playerThink(hx_player_t *player)
{
 hx_ticcmd_t *cmd;
 int newweapon;
 hx_mobj_t *pmo;
 int floorType;
 int dir;
 int i;
 if(player->cheats&1)
 {
  player->mo->flags |= 0x1000;
 }
 else
 {
  player->mo->flags &= ~0x1000;
 }
 cmd = &player->cmd;
 if(player->mo->flags&128)
 {
  cmd->angleturn = 0;
  cmd->forwardmove = 0xc800/512;
  cmd->sidemove = 0;
  player->mo->flags &= ~128;
 }
 if(player->messageTics)
 {
  player->messageTics--;
  if(!player->messageTics)
  {
   player->ultimateMessage = 0;
   player->yellowMessage = 0;
  }
 }
 player->worldTimer++;
 if(player->playerstate == 1)
 {
  playerUpdateView(player);
  return;
 }
 if(player->jumpTics)
 {
  player->jumpTics--;
 }
 if(player->morphTics)
 {
  updateMorphSounds(player);
 }
 if(player->mo->reactiontime)
 {
  player->mo->reactiontime--;
 }
 else
 {
  playerMove(player);
  pmo = player->mo;
  if(player->powers[7] && !(levelTime&1)
   && P_AproxDistance(pmo->momx, pmo->momy) > 12*0x10000)
  {
   hx_mobj_t *speedMo;
   int playerNum;
   speedMo = spawnMobj(pmo->x, pmo->y, pmo->z, 277);
   if(speedMo)
   {
    speedMo->angle = pmo->angle;
    playerNum = getPlayerNum(player);
    if(player->class == 0)
    {
     if(playerNum == 0)
     {
      speedMo->flags |= 2<<26;
     }
     else if(playerNum != 2)
     {
      speedMo->flags |= playerNum<<26;
     }
    }
    else if(playerNum)
    {
     speedMo->flags |= playerNum<<26;
    }
    speedMo->target = pmo;
    speedMo->special1 = player->class;
    if(speedMo->special1 > 2)
    {
     speedMo->special1 = 0;
    }
    speedMo->sprite = pmo->sprite;
    speedMo->floorclip = pmo->floorclip;
   }
  }
 }
 calcPlayerHeight(player);
 if(player->mo->subsector->sector->special)
 {
  playerOnSpecialFloor(player);
 }
 if((floorType = getFloorTerrainType(player->mo)) != 0)
 {
  applyLavaFloorDamage(player, floorType);
 }
 switch(player->class)
 {
  case 0:
   if(player->mo->momz <= -35*0x10000
    && player->mo->momz >= -40*0x10000 && !player->morphTics
    && !isSoundPlaying(player->mo,
    27))
    {
     startSound(player->mo,
      27);
    }
   break;
  case 1:
   if(player->mo->momz <= -35*0x10000
    && player->mo->momz >= -40*0x10000 && !player->morphTics
    && !isSoundPlaying(player->mo,
    28))
    {
     startSound(player->mo,
      28);
    }
   break;
  case 2:
   if(player->mo->momz <= -35*0x10000
    && player->mo->momz >= -40*0x10000 && !player->morphTics
    && !isSoundPlaying(player->mo,
    29))
    {
     startSound(player->mo,
      29);
    }
   break;
  default:
   break;
 }
 if(cmd->buttons&2)
 {
  if(!(player->usedown&1))
  {
   D_8013FD98 = lineSpecialSuccess = 0;
   if(playerUseLines(player) || (!D_8013FD98 && !lineSpecialSuccess))
   {
    player->usedown &= ~2;
   }
   else
   {
    player->usedown |= 2;
   }
   player->usedown |= 1;
  }
 }
 else
 {
  player->usedown &= ~3;
 }
 if(player->usedown&2)
 {
  cmd->arti &= ~0x80;
 }
 if(cmd->arti)
 {
  if((cmd->arti&0x80) && playerOnGround && !player->jumpTics)
  {
   if(player->morphTics)
   {
    player->mo->momz = 6*0x10000;
   }
   else
   {
    player->mo->momz = 9*0x10000;
   }
   player->mo->flags2 &= ~0x00000800;
   player->jumpTics = 18;
  }
  else if(cmd->arti&0x40)
  {
   P_DamageMobj(player->mo, ((void *)0), ((void *)0), 10000);
  }
  if(cmd->arti == 33)
  {
   int i;
   for(i = 1; i < 16; i++)
   {
    useInventoryArtifact(player, i);
   }
  }
  else
  {
   useInventoryArtifact(player, cmd->arti&0x3F);
  }
 }
 if(cmd->buttons&4 && !player->morphTics)
 {
  dir = (cmd->buttons&(8+16+32))>>3;
  if(dir == 2)
  {
   dir = -1;
  }
  newweapon = player->readyweapon;
  for(i = 0; i < 4; i++)
  {
   newweapon += dir;
   if(newweapon < 0)
   {
    newweapon = 3;
   }
   if(newweapon == 4)
   {
    newweapon = 0;
   }
   if(player->weaponowned[newweapon] && newweapon != player->readyweapon)
   {
    player->pendingweapon = newweapon;
    break;
   }
  }
 }
 if(player->morphTics)
 {
  if(!--player->morphTics)
  {
   undoPlayerMorph(player);
  }
 }
 movePlayerPsprites(player);
 if(player->powers[1])
 {
  if(player->class == 1)
  {
   if(!(levelTime&7) && player->mo->flags&0x40000
    && !(player->mo->flags2&0x00100000))
   {
    player->mo->flags &= ~0x40000;
    if(!(player->mo->flags&0x20000))
    {
     player->mo->flags2 |= 0x00100000|0x04000000;
    }
   }
   if(!(levelTime&31))
   {
    if(player->mo->flags2&0x00100000)
    {
     if(!(player->mo->flags&0x40000))
     {
      player->mo->flags |= 0x40000|0x20000;
     }
     else
     {
      player->mo->flags2 &= ~(0x00100000|0x04000000);
     }
    }
    else
    {
     player->mo->flags |= 0x40000;
     player->mo->flags &= ~0x20000;
    }
   }
  }
  if(!(--player->powers[1]))
  {
   player->mo->flags2 &= ~(0x08000000|0x80000000);
   if(player->class == 1)
   {
    player->mo->flags2 &= ~(0x00100000|0x04000000);
    player->mo->flags &= ~(0x40000|0x20000);
   }
  }
 }
 if(player->powers[8])
 {
  player->powers[8]--;
 }
 if(player->powers[3])
 {
  player->powers[3]--;
 }
 if(player->powers[4] && netgame)
 {
  if(!--player->powers[4])
  {
   if(player->mo->z != player->mo->floorz)
   {
    player->centering = 1;
   }
   player->mo->flags2 &= ~0x00000010;
   player->mo->flags &= ~512;
  }
 }
 if(player->powers[7])
 {
  player->powers[7]--;
 }
 if(player->extralight)
 {
  player->extralight--;
 }
 if(player->damagecount)
 {
  player->damagecount--;
 }
 if(player->bonuscount)
 {
  player->bonuscount--;
 }
 if(player->poisoncount && !(levelTime&15))
 {
  player->poisoncount -= 5;
  if(player->poisoncount < 0)
  {
   player->poisoncount = 0;
  }
  applyPlayerDamage(player, player->poisoner, 1, 1);
 }
 if(player->powers[3])
 {
  if (player->powers[3] <= 0x78)
  {
   if(player->powers[3]&8)
   {
    player->fixedcolormap = 0;
   }
   else
   {
    player->fixedcolormap = 1;
   }
  }
  else if(!(levelTime&16))
  {
   if(D_80141614)
   {
    if(player->fixedcolormap+D_80141618 > 7
     || player->fixedcolormap+D_80141618 < 1
     || D_80141614 == player->fixedcolormap)
    {
     D_80141614 = 0;
    }
    else
    {
     player->fixedcolormap += D_80141618;
    }
   }
   else
   {
    D_80141614 = (pRandom()&7)+1;
    D_80141618 = (D_80141614 == player->fixedcolormap) ?
      0 : ((D_80141614 > player->fixedcolormap) ? 1 : -1);
   }
  }
 }
 else
 {
  player->fixedcolormap = 0;
 }
}

