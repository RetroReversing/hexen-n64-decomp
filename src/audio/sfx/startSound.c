#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 startSoundAtVolume();

/* Plays a sound effect from origin (NULL for a centred sound) at full volume. */ void startSound(s32 origin, s32 soundId) {
    startSoundAtVolume(origin, soundId, 0x7F);
}

