#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* LZHUF.C (Haruyasu Yoshizaki), N=4096 F=128 THRESHOLD=2 */
#define N 4096
#define F 128
#define THRESHOLD 2
#define NIL N
#define N_CHAR (256 - THRESHOLD + F)
#define T (N_CHAR * 2 - 1)
#define R (T - 1)
#define MAX_FREQ 0x8000
#define text_buf textBuf
#define lson lzhufLson
#define rson lzhufRson
#define dad lzhufDad
#define freq freq
#define lzhufParent lzhufParent
#define son son
#define match_position lzhufMatchPosition
#define match_length lzhufMatchLength
#define getbit lzhufBitIndex
#define putbit lzhufBitCount
#define inbuf lzhufInputChunk
#define lzhufInputPtr lzhufInputPtr
#define outptr outptr
#define d_code lzhDecodeCode
#define d_len lzhufPosBitLen
#define p_len lzhufPosCodeBitLen
#define p_code lzhufPCode
extern u8 text_buf[N + F];
extern s16 lson[N + 1];
extern s16 rson[N + 257];
extern s16 dad[N + 1];
extern u16 freq[T + 1];
extern s16 lzhufParent[T + N_CHAR];
extern s16 son[T];
extern s16 match_position;
extern s16 match_length;
extern s32 getbit;
extern s32 putbit;
extern u8 inbuf[];
extern u8 *lzhufInputPtr;
extern u8 *outptr;
extern u8 d_code[256];
extern u8 d_len[256];
extern u8 p_len[64];
extern u8 p_code[64];
void lzhufRefillInput(void);
/* LZHUF position decoder: reads the top 8 code bits from the input, takes the high bits from d_code/d_len and the remaining bits from the bit stream, and returns the 6-bit-shifted position. */ s16 decodePositionBits(void) {
    u16 i, j, c, k;
    u8 a, b;

    a = *lzhufInputPtr++;
    b = *lzhufInputPtr;
    i = ((a + (b << 8)) >> getbit) & 0xFF;
    a = lzhufInputPtr[1];
    j = d_len[i] - 2;
    c = d_code[i] << 6;
    k = b + (a << 8);
    k = (k >> getbit) & ((1 << j) - 1);
    getbit += j;
    if (getbit >= 8) {
        getbit -= 8;
        lzhufInputPtr++;
    }
c = c + (((i << j) + k) & 0x3F); return c;
}

