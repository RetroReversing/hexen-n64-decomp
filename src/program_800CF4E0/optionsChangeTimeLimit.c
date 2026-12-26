#include "common.h"

extern s32 menuPickTotal;
extern s16 optDeathmatch;
extern s32 optTimeLimit;

/* Steps the deathmatch time limit up or down by 5 minutes (9000 tics), keeping it between 0 and 30 minutes (54000 tics). Does nothing outside deathmatch or when only one pick is set. */
void optionsChangeTimeLimit(s32 increase)
{
    if (optDeathmatch != 0 && menuPickTotal != 1) {
        if (increase != 0) {
            if ((optTimeLimit += 0x2328) > 0xD2F0) {
                optTimeLimit = 0;
            }
        } else {
            if ((optTimeLimit -= 0x2328) < 0) {
                optTimeLimit = 0xD2F0;
            }
        }
    }
}
