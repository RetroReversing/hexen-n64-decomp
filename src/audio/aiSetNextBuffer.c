#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* identical to func_80082110 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80311BD0 in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to func_800447A0_program_8002C990 in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_80096600 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80069390 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_800D0FB0 in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_80037010 in Quest 64 (matched), with its names changed by decompdecomp */
/* identical to func_80095BB0 in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to func_80065B70 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80268470 in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80123540 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80085FB0 in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to func_80047F00 in NHL_BREAKAWAY_98 (matched), with its names changed by decompdecomp */
/* identical to func_80078090 in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_80016B40 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_8005EBF0 in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* identical to func_8007A120 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* identical to func_8004F6C0 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_800C3BC0 in VIRTUALCHESS (matched), with its names changed by decompdecomp */
/* identical to func_8026EF30 in Fighter's Destiny (matched), with its names changed by decompdecomp */
/* identical to func_800C67B0 in CLAYFIGHTER 63 (matched), with its names changed by decompdecomp */
/* identical to func_800D5930 in TETRISPHERE (matched), with its names changed by decompdecomp */
/* identical to func_80089090 in extremeg (matched), with its names changed by decompdecomp */
/* identical to func_80097710 in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_800384F8_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to func_80132FF0 in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to func_800488F0_program_80000400 in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to func_80076450 in MULTI RACING (matched), with its names changed by decompdecomp */
/* identical to func_8002E328_program_80000400 in MADDEN NFL 99 (matched), with its names changed by decompdecomp */
extern s32 __osAiDeviceBusy(void);
extern u32 osVirtualToPhysical(void* address);
/* Queues one audio buffer on the AI DMA registers, shifting it back 0x2000 bytes after a buffer that ended on the AI hardware bug boundary. */ s32 aiSetNextBuffer(void* buffer, u32 size) {
    static u8 hdwrBugFlag = 0;
    u8* adjusted = buffer;

    if (hdwrBugFlag != 0) {
        adjusted -= 0x2000;
    }

    if ((((u32)buffer + size) & 0x3FFF) == 0x2000) {
        hdwrBugFlag = 1;
    } else {
        hdwrBugFlag = 0;
    }

    if (__osAiDeviceBusy()) {
        return -1;
    }

    *(volatile u32*)0xA4500000 = osVirtualToPhysical(adjusted);
    *(volatile u32*)0xA4500004 = size;
    return 0;
}

