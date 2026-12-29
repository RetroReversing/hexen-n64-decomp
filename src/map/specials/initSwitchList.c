#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
typedef struct {
    char name1[9];
    char name2[9];
    s32 soundID;
} switchlist_t;
s32 textureNumForName(char *);
extern s32 switchTextures[];
extern s32 numSwitches;
extern switchlist_t alphSwitchList[];

/* Builds the texture number table for switch textures from alphSwitchList. Each entry
   contributes its two texture names (off and on); the list ends at an entry with no sound. */
void initSwitchList(void) {
    s32 i;
    s32 index;

    for (index = 0, i = 0; i < 50; i++) {
        if (!alphSwitchList[i].soundID) {
            numSwitches = index / 2;
            switchTextures[index] = -1;
            break;
        }
        switchTextures[index++] = textureNumForName(alphSwitchList[i].name1);
        switchTextures[index++] = textureNumForName(alphSwitchList[i].name2);
    }
}

