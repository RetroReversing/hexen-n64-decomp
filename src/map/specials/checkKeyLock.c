#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
void startSound(mobj_t *, s32);
void playerSetMessage(player_t *, void *, s32);
extern void *keyNames[];
s32 sprintf(char *, const char *, ...);

/* Returns TRUE if mobj may pass a door needing key keyNum (0 = no key). Otherwise posts
 * "YOU NEED THE <key>" to the player and plays the locked-door sound. */
boolean checkKeyLock(mobj_t *mobj, byte keyNum)
{
    char message[80];

    if (!mobj->player)
    {
        return 0;
    }
    if (!keyNum)
    {
        return 1;
    }
    if (!(mobj->player->keys & (1 << (keyNum - 1))))
    {
        sprintf(message, "YOU NEED THE %s", keyNames[keyNum - 1]);
        playerSetMessage(mobj->player, message, 1);
        startSound(mobj, 40);
        return 0;
    }
    return 1;
}
