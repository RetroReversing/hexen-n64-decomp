#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 monsterChaseAI();
s32 unmorphMobj();

/* Think for a morphed monster: ticks the morph timer and, while it hasn't run out, runs normal chase AI. */ void morphedMonsterThink(s32 mo) {
    if (unmorphMobj(mo, 3) == 0) {
        monsterChaseAI(mo);
    }
}
