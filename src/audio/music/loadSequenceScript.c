#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct {
    char name[32];
    s32 scriptNum;
    s32 stopSound;
} seqtrans_t;
void zoneFree(void *);
void *zMalloc(s32, s32, s32);
void clearMemory(void *, s32, s32);
void hmemcpy(void *, void *, s32);
s32 stringCompareNoCase(char *, char *);
void openSequenceScript(char *);
s32 nextScriptToken();
void skipScriptToken();
void scriptNextNumber();
s32 scriptTokenIs(char *);
s32 findSoundIndexByName(char *);
extern seqtrans_t sequenceTable[];
extern char *scriptToken;
extern s32 scriptNumber;
extern s32 *sequenceBlocks[];
extern s32 sequencesEnabled;
extern s32 activeSequences;
extern char D_803D1988[];
extern char D_803D1990[];
extern char D_803D19A0[];
extern char D_803D19A8[];
extern char D_803D19B4[];
extern char D_803D19C0[];
extern char D_803D19C8[];
extern char D_803D19D4[];
extern char D_803D19DC[];
extern char D_803D19E0[];

/* Reads the SNDSEQ script one token at a time and, for each ':' sequence header, builds a block of
 * command words (play / playtime / playuntildone / stop / wait) and stores it in sequenceBlocks. */
void loadSequenceScript(void) {
    s32 i;
    s32 j;
    s32 inSequence;
    s32 *tempDataStart;
    s32 *tempDataPtr;

    inSequence = -1;
    sequencesEnabled = 0;
    activeSequences = 0;
    for (i = 0; i < 64; i++) {
        sequenceBlocks[i] = 0;
    }
    openSequenceScript(D_803D1988);
    while (nextScriptToken()) {
        if (*scriptToken == ':') {
            tempDataStart = zMalloc(0x400, 1, 0);
            clearMemory(tempDataStart, 0, 0x400);
            tempDataPtr = tempDataStart;
            for (i = 0; i < 64; i++) {
                if (sequenceBlocks[i] == 0) {
                    break;
                }
            }
            for (j = 0; j < 21; j++) {
                if (!stringCompareNoCase(sequenceTable[j].name, scriptToken + 1)) {
                    sequenceTable[j].scriptNum = i;
                    inSequence = j;
                    break;
                }
            }
            continue;
        }
        if (inSequence == -1) {
            continue;
        }
        if (scriptTokenIs(D_803D1990)) {
            skipScriptToken();
            *tempDataPtr++ = 1;
            *tempDataPtr++ = findSoundIndexByName(scriptToken);
            *tempDataPtr++ = 2;
        } else if (scriptTokenIs(D_803D19A0)) {
            skipScriptToken();
            *tempDataPtr++ = 1;
            *tempDataPtr++ = findSoundIndexByName(scriptToken);
        } else if (scriptTokenIs(D_803D19A8)) {
            skipScriptToken();
            *tempDataPtr++ = 1;
            *tempDataPtr++ = findSoundIndexByName(scriptToken);
            scriptNextNumber();
            *tempDataPtr++ = 5;
            *tempDataPtr++ = scriptNumber;
        } else if (scriptTokenIs(D_803D19B4)) {
            skipScriptToken();
            *tempDataPtr++ = 4;
            *tempDataPtr++ = findSoundIndexByName(scriptToken);
        } else if (scriptTokenIs(D_803D19C0)) {
            *tempDataPtr++ = 5;
            scriptNextNumber();
            *tempDataPtr++ = scriptNumber;
        } else if (scriptTokenIs(D_803D19C8)) {
            *tempDataPtr++ = 6;
            scriptNextNumber();
            *tempDataPtr++ = scriptNumber;
            scriptNextNumber();
            *tempDataPtr++ = scriptNumber;
        } else if (scriptTokenIs(D_803D19D4)) {
            *tempDataPtr++ = 7;
            scriptNextNumber();
            *tempDataPtr++ = scriptNumber;
        } else if (scriptTokenIs(D_803D19DC)) {
            *tempDataPtr++ = 9;
            j = (tempDataPtr - tempDataStart) * sizeof(s32);
            sequenceBlocks[i] = zMalloc(j, 1, 0);
            hmemcpy(sequenceBlocks[i], tempDataStart, j);
            zoneFree(tempDataStart);
            inSequence = -1;
        } else if (scriptTokenIs(D_803D19E0)) {
            skipScriptToken();
            sequenceTable[inSequence].stopSound = findSoundIndexByName(scriptToken);
            *tempDataPtr++ = 8;
        }
    }
}

