#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
typedef struct { char name[36]; } hx_snd_t;
extern hx_snd_t sfxInfo[];
extern s16 soundTestActive;
extern s32 soundTestIndex;
extern s32 confirmMessageTable;
extern char D_8013C2BC[], sSoundTestNumberFormat[], sConfirmMessageNumberFormat[];
void drawMenuHeader(char *, s32);
void func_80055564(char *, char *, s32);
void drawMenuText(char *, s32, s32);

/* Draws the sound test screen: its header, the selected sound's name in upper case, and two numbered lines. */
void drawSoundTestMenu(void) {
    char label[16];
    u8 soundName[64];
    s32 i;
    s32 sound;


    drawMenuHeader(D_8013C2BC, 0x10);
    soundTestActive = 1;
    soundName[63] = 0;
    sound = soundTestIndex;

    for (i = 0; i < 63; i++) {
        soundName[i] = sfxInfo[sound].name[i];
        if (soundName[i] > 'Z') {
            soundName[i] &= 0xDF;
        }
        if (!soundName[i]) {
            break;
        }
    }
    func_80055564(label, sSoundTestNumberFormat, sound);
    drawMenuText(label, 0x9C, 0x4A);
    func_80055564(label, sConfirmMessageNumberFormat, confirmMessageTable);
    drawMenuText(label, 0x9C, 0x72);
}
