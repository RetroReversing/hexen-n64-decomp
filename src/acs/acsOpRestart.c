#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
extern s32 acsInfo;
extern acs_t *acsCurrentScript;
extern s32 acsCurrentIp;

/* ACS PCD_RESTART: moves the instruction pointer back to the start of the current script's acsInfo entry. */
s32 acsOpRestart(void) {
    acsCurrentIp = *(s32 *)((u8 *)acsInfo + acsCurrentScript->infoIndex * 0x14 + 4);
    return 0;
}

