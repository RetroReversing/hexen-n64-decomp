#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern char *keyNames[];
int sprintf(char *, const char *, ...);
void playerSetMessage(void *, char *, s32);
void startSound(mobj_t *, s32);
s32 startACS(s32, s32, u8 *, mobj_t *, line_t *, s32);

/* Runs an ACS script from a line special, unless the activator lacks the key named by args[4]; then it shows "YOU NEED THE KEY" and returns 0. */ s32 activateLockedACS(line_t *line, u8 *args, mobj_t *mo, s32 side) {
    s32 i;
    s32 keyNum;
    u8 acsArgs[5];
    char message[80];

    keyNum = args[4];
    if (!mo->player) {
        return 0;
    }
    if (keyNum) {
        if (!(mo->player->keys & (1 << (keyNum - 1)))) {
            sprintf(message, "YOU NEED THE %s", keyNames[keyNum - 1]);
            playerSetMessage(mo->player, message, 1);
            startSound(mo, 0x28);
            return 0;
        }
    }
    for (i = 0; i < 4; i++) {
        acsArgs[i] = args[i];
    }
    acsArgs[4] = 0;
    return startACS(acsArgs[0], acsArgs[1], &acsArgs[2], mo, line, side);
}

