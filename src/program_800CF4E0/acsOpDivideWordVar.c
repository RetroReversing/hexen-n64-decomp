#include "common.h"

s32 byteSwap32(s32, s32 **);
s32 acsPopValue(void);
extern s32 acsCurrentScript[];
extern s32 *acsCurrentIp;

/* ACS opcode: pops a divisor, reads a word index from the script stream, and divides that word by the divisor. */ s32 acsOpDivideWordVar(void) {
int __repair_literal;

    s32 divisor;
    s32 index;
    s32 *word;

    divisor = acsPopValue();
    index = *acsCurrentIp;
    acsCurrentIp += 1;
__repair_literal = 4;

    word = (s32 *)((byteSwap32(index, &acsCurrentIp) * __repair_literal) + acsCurrentScript[0]);
    word[0x2A] = word[0x2A] / divisor;
    return 0;
}
