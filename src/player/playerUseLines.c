#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Sets useThing to the player's mobj and traces a use line USERANGE (64 units) ahead of it, calling useTraverse on each line the trace crosses. */
#define ANGLETOFINESHIFT 19
#define FRACBITS 16
#define FRACUNIT (1<<FRACBITS)
#define USERANGE (64*FRACUNIT)
#define finecosine(a) ((fixed_t)(cosFloat((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define finesine(a) ((fixed_t)(func_80059D80((float)(((a) + 0.5) * 3.141592657 * 2 / 8192)) * 65536.0f))
#define PT_ADDLINES 1
extern mobj_t *useThing;
float cosFloat(float);
float func_80059D80(float);
boolean pathTraverse(fixed_t x1, fixed_t y1, fixed_t x2, fixed_t y2, int flags, boolean (*trav)(intercept_t *));
boolean useTraverse (intercept_t *in);

void playerUseLines (player_t *player)
{
	int                     angle;
	fixed_t         startX, startY, endX, endY;

	useThing = player->mo;

	angle = player->mo->angle >> ANGLETOFINESHIFT;
	startX = player->mo->x;
	startY = player->mo->y;
	endX = startX + (USERANGE>>FRACBITS)*finecosine(angle);
	endY = startY + (USERANGE>>FRACBITS)*finesine(angle);

	pathTraverse ( startX, startY, endX, endY, PT_ADDLINES, useTraverse );
}
