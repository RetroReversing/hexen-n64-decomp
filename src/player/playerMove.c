#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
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
extern hx_state_t stateTable[];
s32 setMobjState(hx_mobj_t *, s16);
extern hx_player_t players[4];
extern s16 deathmatch, netgame;
extern s32 classIdleState[], classRunState[], classWeaponStateLow[], classWeaponStateHigh[];
void sfxStopByOrigin(hx_mobj_t *);
void thrustPlayer(hx_player_t *, hx_angle_t, hx_fixed_t);
extern s16 playerOnGround, deathmatch, demoplayback;
extern s32 D_80141614, D_80141618, invBarCursor[], invSlot[], playerAutoCenter[];
/**
 * Local names and comment for player movement
 */
void playerMove(hx_player_t *player)
{
 int lookCmd;
 int flyCmd;
 hx_ticcmd_t *cmd;
 int moveSpeed;
 int i, j;
 int lookspring;
 u8 moveCmd;
 cmd = &player->cmd;
 if(!demoplayback && !cmd->forwardmove && !cmd->sidemove)
 {
  flyCmd = player->mo->momx;
  player->mo->momx = ((hx_fixed_t)((u64)((s64)(flyCmd)*(s64)(0xD000))>>16));
  moveSpeed = player->mo->momy;
  player->mo->momy = ((hx_fixed_t)((u64)((s64)(moveSpeed)*(s64)(0xD000))>>16));
 }
 lookspring = playerAutoCenter[player-players];
 cmd = &player->cmd;
 player->mo->angle += (player->cmd.angleturn<<16);
 cmd = &player->cmd;
 playerOnGround = (player->mo->z <= player->mo->floorz
  || (player->mo->flags2&0x00000800));
 if(cmd->forwardmove)
 {
  moveCmd = cmd->forwardmove;
  if(moveCmd&0x80)
  {
   moveCmd = -moveCmd;
   moveSpeed = -moveCmd;
  }
  else
  {
   moveSpeed = moveCmd;
  }
  moveSpeed *= 2048;
  if(playerOnGround || player->mo->flags2&0x00000010)
  {
   thrustPlayer(player, player->mo->angle, moveSpeed);
   if(lookspring && player->lookdir)
   {
    cmd->lookfly = (cmd->lookfly&0xF0)|-8;
   }
  }
  else
  {
   thrustPlayer(player, player->mo->angle, 0x10000>>8);
  }
 }
 if(cmd->sidemove)
 {
  moveCmd = cmd->sidemove;
  if(moveCmd&0x80)
  {
   moveCmd = -moveCmd;
   moveSpeed = -moveCmd;
  }
  else
  {
   moveSpeed = moveCmd;
  }
  moveSpeed *= 2048;
  if(playerOnGround || player->mo->flags2&0x00000010)
  {
   thrustPlayer(player, player->mo->angle-0x40000000, moveSpeed);
   if(lookspring && player->lookdir)
   {
    cmd->lookfly = (cmd->lookfly&0xF0)|-8;
   }
  }
  else
  {
   thrustPlayer(player, player->mo->angle, 0x10000>>8);
  }
 }
 if(cmd->forwardmove || cmd->sidemove)
 {
  if(player->mo->state == &stateTable[classIdleState[player->class]])
  {
   setMobjState(player->mo, classRunState[player->class]);
  }
 }
 lookCmd = cmd->lookfly&15;
 if(lookCmd > 7)
 {
  lookCmd -= 16;
 }
 if(lookCmd)
 {
  if(lookCmd == -8)
  {
   player->centering = 1;
  }
  else
  {
   player->lookdir += 5*lookCmd;
   if(player->lookdir > 90 || player->lookdir < -110)
   {
    player->lookdir -= 5*lookCmd;
   }
  }
 }
 if(player->centering)
 {
  if(player->lookdir > 0)
  {
   player->lookdir -= 8;
  }
  else if(player->lookdir < 0)
  {
   player->lookdir += 8;
  }
  if(((player->lookdir)<0?-(player->lookdir):(player->lookdir)) < 8)
  {
   player->lookdir = 0;
   player->centering = 0;
  }
 }
 flyCmd = cmd->lookfly>>4;
 if(flyCmd > 7)
 {
  flyCmd -= 16;
 }
 if(flyCmd && player->powers[4])
 {
  if(flyCmd != -8)
  {
   player->flyheight = flyCmd*2;
   if(!(player->mo->flags2&0x00000010))
   {
    player->mo->flags2 |= 0x00000010;
    player->mo->flags |= 512;
    if(player->mo->momz <= -39*0x10000)
    {
     sfxStopByOrigin(player->mo);
    }
   }
  }
  else
  {
   player->mo->flags2 &= ~0x00000010;
   player->mo->flags &= ~512;
  }
 }
 if(player->mo->flags2&0x00000010)
 {
  player->mo->momz = player->flyheight*0x10000;
  if(player->flyheight)
  {
   player->flyheight /= 2;
  }
 }
}

