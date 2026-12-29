#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
s32 audioFlushAndReset();
s32 applySettingLevels();
s32 gfxWaitTaskDone();
s32 sfxLoadSongChannels(s32);
void loadSongData(s32);
s32 getLumpNumForName(char *);
s32 cacheLumpNum(s32, s32);
s32 getMapSongLump(s32);
extern s32 intermissionLoaded;
extern s16 soundTestActive;

/* Loads and starts the music for the current level once: uses the map's song lump, or WINNOWR if the map has none. */
void loadLevelSong(s32 songNum) {
    s32 lump;
    s32 var_a0;

    if (soundTestActive == 0) {
        audioFlushAndReset();
        lump = getMapSongLump(songNum);
        var_a0 = lump;
        if (lump == -1) {
            var_a0 = getLumpNumForName("WINNOWR");
        }
        loadSongData(cacheLumpNum(var_a0, 3));
        gfxWaitTaskDone();
        applySettingLevels();
        gfxWaitTaskDone();
        sfxLoadSongChannels(0);
        intermissionLoaded = 1;
    }
}
