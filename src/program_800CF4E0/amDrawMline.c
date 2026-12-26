#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
s32 amClipMline();
s32 drawAutomapLine();
extern char amClippedLine[];

/* Clips a map-space line to the automap window and, if any part is visible, draws it in colorIndex. */ void amDrawMline(s32 mline, s32 colorIndex) {
    if (amClipMline(mline, amClippedLine) != 0) {
        drawAutomapLine(amClippedLine, colorIndex);
    }
}
