#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void showHudMessage(u8 *, s32, s32);
M2C_UNK giveArtifact(void *, s16, M2C_UNK);
extern s32 cheatEnabledMask;
extern s32 menuPlayerNum;
extern s32 gameSkill;
extern u8 players[];
extern u8 s_ALL_ARTIFACTS_8013C628;

/* Cheat: when cheatEnabledMask bit 0x40 is set and skill is not 4, gives the menu player 25 of each artifact (ids 1-15, skipping 5) and shows the ALL ARTIFACTS message. */ void cheatGiveAllArtifacts(s32 arg0) {
    s32 artifactId;
    s32 count;

    if (cheatEnabledMask & 0x40) {
        artifactId = 1;
        if (gameSkill != 4) {
            do {
                count = 0;
                if (artifactId != 5) {
                    do {
                        giveArtifact(players + (menuPlayerNum * 0x19C), (s16) artifactId, 0);
                        count += 1;
                    } while (count != 0x19);
                }
                artifactId += 1;
            } while (artifactId != 0x10);
            showHudMessage(&s_ALL_ARTIFACTS_8013C628, 0x28, 0x1E);
        }
    }
}
