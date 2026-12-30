#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
void closeSequenceScript(void);
s32 cacheLump(void *, s32);
s32 getLumpNumForName(void *);
s32 lumpLength(s32);
s32 stringCopy(void *, void *);
extern s32 scriptLump;
extern s32 scriptLumpSize;
extern s32 scriptName;
extern s32 scriptReadPtr;
extern s32 scriptEnd;
extern s32 scriptLine;
extern s16 scriptReachedEnd;
extern s16 scriptOpen;
extern s8 *scriptToken;
extern s8 scriptTokenBuf[];
extern s16 scriptTokenUnread;
/* Closes any open script, loads the named lump into scriptLump, and resets the parser to its first line. */ void openSequenceScript(void *name) {
    closeSequenceScript();
    scriptLump = cacheLump(name, 1);
    scriptLumpSize = lumpLength(getLumpNumForName(name));
    stringCopy(&scriptName, name);
    scriptReadPtr = scriptLump;
    scriptEnd = scriptReadPtr + scriptLumpSize;
    scriptLine = 1;
    scriptReachedEnd = 0;
    scriptOpen = 1;
    scriptToken = scriptTokenBuf;
    scriptTokenUnread = 0;
}

