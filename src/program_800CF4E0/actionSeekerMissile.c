#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 seekerMissile();

/* State action for the seeker missile: steers the missile toward its tracer with fixed turn limits. */ void actionSeekerMissile(s32 actor) {
    seekerMissile(actor, 0x016C16C0, 0x02222220);
}
