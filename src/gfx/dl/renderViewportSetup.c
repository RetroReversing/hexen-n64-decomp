#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
/* identical to func_80222C70_code_8020F180_142890 in BLADES OF STEEL '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80158020_ovl4 in Kirby 64: The Crystal Shards (local match library) (matched), with its names changed by decompdecomp */
/* Adds the viewport to the display list, then loads the orthographic matrices for the 2D pass. */ void renderViewportSetup(void) {
    setupViewportDisplayList();
    gfxLoadOrthoMatrices();
}

