#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct hx_th_s { struct hx_th_s *prev; struct hx_th_s *next; void (*function)(void); } hx_th_t;
typedef struct { hx_th_t thinker; u8 padC[0x64 - 0xC]; s32 player; u8 pad68[0x86 - 0x68]; s16 archiveNum; u8 pad88[0x94 - 0x88]; } hx_mo_t;
typedef struct { s32 offset; s32 size; } hx_field_t;
typedef struct { s32 size; s32 next; } hx_f2_t;
extern s32 nextMobjNumber;
extern hx_field_t mobjArchiveFieldTable[];
extern hx_f2_t mobjArchiveFieldRuns[];
extern s16 D_80149400;
extern hx_th_t thinkerCap;
void archiveMobjExtras(void);
void streamOutLong(s32);
void mobjThinker(void);
s32 func_800DC978(void *, void *, s32);
void prepareMobjForArchive(hx_mo_t *);
void writeSaveByte(u8);
/* Savegame helper: for each mobj thinker worth saving, writes the byte fields listed in the field table (after prepareMobjForArchive) through writeSaveByte. */ void archiveMobjFields(void) {
    s32 a0;
    s32 a1;
    s32 a2;
    s32 a3;
    s32 a4;
    hx_mo_t copy;
    s32 off;
    s32 k;
    hx_th_t *th;
    s32 *p;


    archiveMobjExtras();
    streamOutLong(nextMobjNumber);
    off = mobjArchiveFieldTable[0].offset;
    if (off != -1) { p = (s32 *) mobjArchiveFieldRuns; do {
        for (k = 0; k != *p; k++) {
            for (th = thinkerCap.next; th != &thinkerCap; th = th->next) {
                if (th->function != mobjThinker) {
                    continue;
                }
                if (((hx_mo_t *) th)->player && !D_80149400) {
                    continue;
                }
                if (((hx_mo_t *) th)->archiveNum != 0x7FFF) {
                    func_800DC978(&copy, th, sizeof(hx_mo_t));
                    prepareMobjForArchive(&copy);
                    writeSaveByte(((u8 *) &copy)[off + k]);
                }
            }
        }
        p++;
        off = *p++;
    } while (off != -1);
    }
}

