/* context.h for HEXEN: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* P_ACS.C (ACS script interpreter) */
typedef struct thinker_s {
    struct thinker_s *prev, *next;
    void (*function)();
} thinker_t;

typedef struct acs_s {
    thinker_t thinker;      /* 0x00 */
    void *activator;        /* 0x0C */
    void *line;             /* 0x10 */
    s32 side;               /* 0x14 */
    s32 number;             /* 0x18 */
    s32 infoIndex;          /* 0x1C */
    s32 delayCount;         /* 0x20 */
    s32 stack[32];          /* 0x24 */
    s32 stackPtr;           /* 0xA4 */
    s32 vars[10];           /* 0xA8 */
    s32 *ip;                /* 0xD0 */
} acs_t;

/* ---- Hexen game types (from the released PC source, with the N64 layout) ---- */
typedef u8 byte;
typedef s16 boolean;
typedef s32 fixed_t;
typedef u32 angle_t;
typedef void (*think_t)();

typedef struct state_s {
    /* 0x0 */ s16 sprite;
    /* 0x2 */ u16 frame;
    /* 0x4 */ s16 tics;
    /* 0x8 */ void (*action)();
    /* 0xC */ s16 nextstate;
} state_t; /* 0x10 */

typedef struct mobjinfo_s {
    /* 0x00 */ s16 doomednum;
    /* 0x02 */ s16 spawnstate;
    /* 0x04 */ s16 spawnhealth;
    /* 0x06 */ s16 seestate;
    /* 0x08 */ u8 seesound;
    /* 0x09 */ u8 reactiontime;
    /* 0x0A */ u8 attacksound;
    /* 0x0C */ s16 painstate;
    /* 0x0E */ u8 painchance;
    /* 0x0F */ u8 painsound;
    /* 0x10 */ s16 meleestate;
    /* 0x12 */ s16 missilestate;
    /* 0x14 */ s16 crashstate;
    /* 0x16 */ s16 deathstate;
    /* 0x18 */ s16 xdeathstate;
    /* 0x1A */ u8 deathsound;
    /* 0x1C */ s32 speed;
    /* 0x20 */ u8 radius;
    /* 0x21 */ u8 height;
    /* 0x22 */ s16 mass;
    /* 0x24 */ s16 damage;
    /* 0x26 */ u8 activesound;
    /* 0x28 */ s32 flags;
    /* 0x2C */ s32 flags2;
} mobjinfo_t; /* 0x30 */

struct player_s;
struct subsector_s;
struct line_s;

typedef struct mobj_s {
    /* 0x00 */ thinker_t thinker;
    /* 0x0C */ fixed_t x, y, z;
    /* 0x18 */ struct mobj_s *snext, *sprev;
    /* 0x20 */ angle_t angle;
    /* 0x24 */ struct mobj_s *bnext, *bprev;
    /* 0x2C */ struct subsector_s *subsector;
    /* 0x30 */ fixed_t floorz, ceilingz;
    /* 0x38 */ fixed_t radius, height;
    /* 0x40 */ fixed_t momx, momy, momz;
    /* 0x4C */ mobjinfo_t *info;
    /* 0x50 */ s32 flags;
    /* 0x54 */ s32 flags2;
    /* 0x58 */ s32 special1;
    /* 0x5C */ s32 special2;
    /* 0x60 */ struct mobj_s *target;
    /* 0x64 */ struct player_s *player;
    /* 0x68 */ fixed_t floorclip;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ state_t *state;
    /* 0x74 */ s16 sprite;
    /* 0x76 */ s16 health;
    /* 0x78 */ s16 movecount;
    /* 0x7A */ u16 frame;

    /* 0x7C */ s16 damage;
    /* 0x7E */ s16 tics;
    /* 0x80 */ s16 validcount;

    /* 0x82 */ s16 type;
    /* 0x84 */ s16 floorpic;

    /* 0x86 */ s16 unk86;
    /* 0x88 */ s16 tid;

    /* 0x8A */ u8 lastlook;
    /* 0x8B */ u8 movedir;
    /* 0x8C */ u8 threshold;
    /* 0x8D */ u8 reactiontime;
    /* 0x8E */ u8 special;
    /* 0x8F */ u8 args[5];
} mobj_t; /* 0x94 */

typedef struct {
    thinker_t thinker;
    fixed_t x, y, z;
} degenmobj_t;

typedef struct {
    /* 0x0 */ fixed_t x, y;
    /* 0x8 */ s16 validcount, dist; /* renderer: view distance cached for one frame */
} vertex_t; /* 0xC */

typedef struct {
    /* 0x00 */ fixed_t floorheight, ceilingheight;
    /* 0x08 */ s16 floorpic, ceilingpic;
    /* 0x0C */ s16 lightlevel;
    /* 0x0E */ s16 special, tag;
    /* 0x14 */ s32 soundtraversed;
    /* 0x18 */ mobj_t *soundtarget;
    /* 0x1C */ s16 seqType;
    /* 0x1E */ s16 blockbox[4];
    /* 0x28 */ degenmobj_t soundorg;
    /* 0x40 */ s16 validcount;
    /* 0x44 */ mobj_t *thinglist;
    /* 0x48 */ void *specialdata;
    /* 0x4C */ s16 linecount;
    /* 0x50 */ struct line_s **lines;
} sector_t; /* 0x54 */

typedef struct {
    /* 0x0 */ fixed_t textureoffset;
    /* 0x4 */ fixed_t rowoffset;
    /* 0x8 */ s16 toptexture, bottomtexture, midtexture;
    /* 0xE */ s16 sector; /* index into sectors */
} side_t; /* 0x10 */

typedef struct line_s {
    /* 0x00 */ vertex_t *v1, *v2;
    /* 0x08 */ fixed_t dx, dy;
    /* 0x10 */ s16 flags;
    /* 0x12 */ u8 special, arg1, arg2, arg3, arg4, arg5;
    /* 0x18 */ s16 sidenum[2];
    /* 0x1C */ fixed_t bbox[4];
    /* 0x2C */ s32 slopetype;
    /* 0x30 */ sector_t *frontsector, *backsector;
    /* 0x38 */ s16 validcount;
    /* 0x3C */ void *specialdata;
} line_t; /* 0x40 */

typedef struct subsector_s {
    sector_t *sector;
} subsector_t;

typedef struct {
    s16 type, count;
} inventory_t;

typedef struct {
    /* 0x0 */ state_t *state;
    /* 0x4 */ s32 tics;
    /* 0x8 */ fixed_t sx, sy;
} pspdef_t;

typedef struct player_s {
    /* 0x000 */ mobj_t *mo;
    /* 0x004 */ s16 playerstate; /* PST_LIVE 0, PST_DEAD 1, PST_REBORN 2 */
    /* 0x006 */ u8 cmd[8];
    /* 0x00E */ s16 pclass; /* "class" in the PC source */
    /* 0x010 */ fixed_t viewz, viewheight, deltaviewheight, bob;
    /* 0x020 */ s16 flyheight, lookdir, centering;
    /* 0x026 */ s16 health;
    /* 0x028 */ s32 armorpoints[4];
    /* 0x038 */ inventory_t inventory[33];
    /* 0x0BC */ s16 readyArtifact, artifactCount, inventorySlotNum;
    /* 0x0C2 */ s16 powers[9];
    /* 0x0D4 */ s16 keys, pieces;
    /* 0x0D8 */ s32 frags[4];
    /* 0x0E8 */ s16 readyweapon, pendingweapon;
    /* 0x0EC */ s16 weaponowned[4];
    /* 0x0F4 */ s16 mana[2];
    /* 0x0F8 */ s16 attackdown, usedown;
    /* 0x0FC */ s32 cheats;
    /* 0x100 */ s16 refire;
    /* 0x102 */ char message[80];
    /* 0x152 */ s16 messageTics, ultimateMessage, yellowMessage;
    /* 0x158 */ s16 damagecount, bonuscount, poisoncount;
    /* 0x160 */ mobj_t *poisoner, *attacker;
    /* 0x168 */ s16 extralight;
    /* 0x16C */ s32 fixedcolormap, colormap;
    /* 0x174 */ pspdef_t psprites[2];
    /* 0x194 */ s16 morphTics;
    /* 0x196 */ u16 jumpTics;
    /* 0x198 */ u32 worldTimer;
} player_t; /* 0x19C, players[4] at 0x8013DA88 */


typedef struct
{
	thinker_t  	thinker;
	sector_t	*sector;
	int	type;
	int 		value1;
	int			value2;
	int			tics1;
	int			tics2;
	int 		count;
} light_t;

typedef struct
{
	thinker_t       thinker;
	sector_t        *sector;
	int index;
	int base;
} phase_t;

typedef struct
{
	char name1[9];
	char name2[9];
	int soundID;
} switchlist_t;

typedef struct
{
	line_t *line;
	int where;
	int btexture;
	int btimer;
	mobj_t *soundorg;
} button_t;

typedef struct
{
	thinker_t thinker;
	sector_t *sector;
	fixed_t speed;
	fixed_t low;
	fixed_t high;
	int wait;
	int count;
	int status;
	int oldstatus;
	int crush;
	int tag;
	int type;
} plat_t;

typedef struct
{
	thinker_t thinker;
	sector_t *sector;
	int type;
	fixed_t topheight;
	fixed_t speed;
	int direction; 
	int topwait; 
	int topcountdown;   
} vldoor_t;

typedef struct
{
	thinker_t thinker;
	sector_t *sector;
	int type;
	fixed_t bottomheight, topheight;
	fixed_t speed;
	int crush;
	int direction; 
	int tag; 
	int olddirection;
} ceiling_t;

typedef struct
{
	thinker_t thinker;
	sector_t *sector;
	int type;
	int crush;
	int direction;
	int newspecial;
	short texture;
	fixed_t floordestheight;
	fixed_t speed;
	int	delayCount;
	int delayTotal;
	fixed_t stairsDelayHeight;
	fixed_t stairsDelayHeightDelta;
	fixed_t resetHeight;
	short resetDelay;
	short resetDelayCount;
	byte textureChange;
} floormove_t;

typedef struct
{
	thinker_t thinker;
	sector_t *sector;
	int ceilingSpeed;
	int floorSpeed;
	int floordest;
	int ceilingdest;
	int direction;
	int crush;
} pillar_t;

typedef struct
{
	thinker_t thinker;
	sector_t *sector;
	fixed_t originalHeight;
	fixed_t accumulator;
	fixed_t accDelta;
	fixed_t targetScale;
	fixed_t scale;
	fixed_t scaleDelta;
	int ticker;
	int state;
} floorWaggle_t;

typedef struct {
    fixed_t x, y, dx, dy;
} divline_t;

typedef struct {
    /* 0x0 */ fixed_t frac;
    /* 0x4 */ s16 isaline;
    /* 0x8 */ union {
        mobj_t *thing;
        line_t *line;
    } d;
} intercept_t; /* intercepts[256] at 0x8013FDE0 */

typedef struct {
    s16 index, tics;
} frameDef_t;

typedef struct {
    s16 type, index, tics, currentFrameDef, startFrameDef, endFrameDef;
} animDef_t;

/* ---- BSP, polyobjects and the N64 renderer (all used by matched functions) ---- */
typedef struct {
    /* 0x00 */ vertex_t *v1, *v2;
    /* 0x08 */ angle_t angle;
    /* 0x0C */ side_t *sidedef;
    /* 0x10 */ line_t *linedef;
    /* 0x14 */ sector_t *frontsector, *backsector;
    /* 0x1C */ s16 offset, unk1E;
    /* 0x20 */ s16 length, unk22;
} seg_t; /* 0x24, segs segs, numsegs numsegs */

typedef struct {
    /* 0x00 */ s16 x, y, dx, dy;
    /* 0x08 */ s16 bbox[2][4]; /* shifted << FRACBITS on use */
    /* 0x18 */ u16 children[2];
} node_t; /* nodes nodes */

typedef struct {
    /* 0x00 */ s16 numsegs;
    /* 0x04 */ seg_t **segs;
    /* 0x08 */ degenmobj_t startSpot;
    /* 0x20 */ vertex_t *originalPts, *prevPts;
    /* 0x28 */ angle_t angle;
    /* 0x2C */ s16 tag;
    /* 0x30 */ s32 bbox[4];
    /* 0x40 */ s16 validcount;
    /* 0x42 */ s16 crush;
    /* 0x44 */ s16 seqType;
    /* 0x48 */ fixed_t size;
    /* 0x4C */ void *specialdata;
} polyobj_t; /* polyobjs polyobjs, po_NumPolyobjs polyobjCount */

typedef struct {
    thinker_t thinker;
    s32 polyobj, speed;
    u32 dist;
    s32 angle;
    fixed_t xSpeed, ySpeed;
} polyevent_t;

typedef struct {
    thinker_t thinker;
    s32 polyobj, speed, dist, totalDist, direction;
    fixed_t xSpeed, ySpeed;
    s32 tics, waitTics, type;
    s16 close;
} polydoor_t;

/* one wall piece queued by addWallSpan, per texture: heads wallHeads, tails wallTails; pool wallPool[256] */
typedef struct wallpiece_s {
    /* 0x00 */ struct wallpiece_s *next;
    /* 0x04 */ s16 x1, x2, top, bottom, y1, y2;
    /* 0x10 */ s16 s, t, length, light1, light2, unk1A;
} wallpiece_t; /* 0x1C */

/* one floor or ceiling queued by drawFlat, per flat: heads D_80144928 */
typedef struct flatpiece_s {
    /* 0x0 */ s16 height, sector;
    /* 0x4 */ u8 s, t;
    /* 0x8 */ struct flatpiece_s *next;
} flatpiece_t;

/* ---- inventory, mana and armor types (P_INV / P_USE) ---- */
#define FRACBITS 16
#define FRACUNIT (1 << FRACBITS)
#define ANGLETOFINESHIFT 19
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))

enum {
    ARTI_INVISIBILITY = 1, ARTI_HEALTH, ARTI_SUPERHEALTH, ARTI_HEALINGRADIUS,
    ARTI_SUMMON, ARTI_TORCH, ARTI_EGG, ARTI_FLY, ARTI_BLASTRADIUS, ARTI_POISONBAG,
    ARTI_TELEPORTOTHER, ARTI_SPEEDBOOTS, ARTI_BOOSTMANA, ARTI_BOOSTARMOR,
    ARTI_TELEPORT, ARTI_PUZZ_FIRST = 16
};

enum { MANA_1, MANA_2, MANA_BOTH = 3, MANA_NONE = 4 };
enum { ARMOR_ARMOR, ARMOR_SHIELD, ARMOR_HELMET, ARMOR_AMULET };
