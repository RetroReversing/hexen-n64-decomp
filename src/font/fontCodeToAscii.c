#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"

extern u8 D_80068630[];
extern u8 D_80068664[];
/* Maps a font character code to the ASCII character it draws: 0x10-0x19 are digits, 0x1A-0x33 letters, 0x34-0x41 come from a lookup table, 0x42-0x94 are dashes; anything outside printable ASCII becomes a space. */ u8 fontCodeToAscii(u8 code) {
    if (code < 0x10) return ' ';
    if (code >= 0x10 && code < 0x1A) code = code + 0x20;
    else if (code >= 0x1A && code < 0x34) code = code + 0x27;
    else if (code >= 0x34 && code < 0x42) code = (D_80068630 + 0x34)[code - 0x34];
    else if (code >= 0x42 && code < 0x95) code = '-';
    else code = ' ';
    if (code < 0x20 || code > 0x5A) code = ' ';
    return code;
}

