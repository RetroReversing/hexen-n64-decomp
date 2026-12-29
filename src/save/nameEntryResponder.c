#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
extern s32 pakSelectedPort;
extern s32 menuPlayerNum;
extern s32 D_8014A604;
extern s32 D_8014A600;
extern s32 nameEntrySlot;
extern s32 nameEntryCursor;
extern s32 nameEntryLen;
extern s32 saveLoadStep;
extern u8 nameEntryChars[];
extern char nameEntryBuf[];
void closeMenu(void);
/* Handles a key press in the text-entry keyboard: moves the cursor over nameEntryChars, appends or deletes characters in nameEntryBuf (up to 16), and on the confirm key bumps saveLoadStep; cancel closes the entry. */ /* Handles a key press while the save-name keyboard is open: cursor moves, letter entry into nameEntryBuf (up to 16 chars), backspace, OK, and cancel. */ s32 nameEntryResponder(s32 key) {
    if (pakSelectedPort < 0) {
        key = menuPlayerNum * 24 + 17;
    }
    D_8014A604 = 3;
    switch (key - menuPlayerNum * 24) {
    case 7:
        nameEntrySlot = -1;
        return 1;
    case 17:
        closeMenu();
        return 1;
    case 2:
    case 3:
        D_8014A600 = 2;
        return 0;
    case 6:
    case 12:
        key = nameEntryChars[nameEntryCursor];
        switch (key) {
        case 0xFF:
            if (nameEntryLen) {
                nameEntryLen--;
                nameEntryBuf[nameEntryLen] = 0;
                D_8014A600 = 0;
            }
            break;
        case 0xFE:
            saveLoadStep++;
            break;
        default:
            if (nameEntryLen < 16) {
                nameEntryBuf[nameEntryLen] = key;
                nameEntryLen++;
                if (nameEntryLen == 16) {
                    nameEntryCursor = 0x26;
                }
                D_8014A600 = 0;
            }
            break;
        }
        return 1;
    default:
        return 0;
    }
}

