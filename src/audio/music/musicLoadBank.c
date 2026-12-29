#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 dmaRomToRam();
extern char musBankRomStart[];
extern char musBankRomEnd[];
extern char musicBankData[];

/* Copies the music bank from ROM (musBankRomStart to musBankRomEnd) into musicBankData; called from musicPlayerInit. */ void musicLoadBank(void) {
    dmaRomToRam(musBankRomStart, musicBankData, musBankRomEnd - (s32) &musBankRomStart);
}

