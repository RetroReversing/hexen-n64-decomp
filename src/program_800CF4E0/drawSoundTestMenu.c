#include "common.h"

typedef struct { char name[36]; } hx_snd_t;
extern hx_snd_t sfxInfo[];
extern s16 D_80136E88;
extern s32 soundTestIndex;
extern s32 confirmMessageTable;
extern char D_8013C2BC[], D_8013C2C8[], D_8013C2D0[];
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
    D_80136E88 = 1;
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
    func_80055564(label, D_8013C2C8, sound);
    drawMenuText(label, 0x9C, 0x4A);
    func_80055564(label, D_8013C2D0, confirmMessageTable);
    drawMenuText(label, 0x9C, 0x72);
}
