#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define false 0
#define ANGLETOFINESHIFT 19
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define USERANGE (64*FRACUNIT)
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define PT_ADDLINES 1
#define PT_ADDTHINGS 2
extern int puzzleItemType;
extern mobj_t *puzzleActivator;
extern boolean puzzleItemUsed;
float cosFloat(float);
float func_80059D80(float);
boolean pathTraverse(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2, int flags, boolean (*trav)(intercept_t *));
boolean pitUsePuzzItem(intercept_t *in);

/* Uses a puzzle item from a player's position: traces a line along the facing direction for USERANGE and reports whether a puzzle target was hit. */ boolean usePuzzleItem(player_t *player, int itemType)
{
	int angle;
	fixed_t x1, y1, x2, y2;

	puzzleItemType = itemType;
	puzzleActivator = player->mo;
	puzzleItemUsed = false;
	angle = player->mo->angle>>ANGLETOFINESHIFT;
	x1 = player->mo->x;
	y1 = player->mo->y;
	x2 = x1+(USERANGE>>FRACBITS)*finecosine(angle);
	y2 = y1+(USERANGE>>FRACBITS)*finesine(angle);
	pathTraverse(x1, y1, x2, y2, PT_ADDLINES|PT_ADDTHINGS,
		pitUsePuzzItem);
	return puzzleItemUsed;
}

