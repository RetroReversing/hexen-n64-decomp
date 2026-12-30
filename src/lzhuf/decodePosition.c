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

// DecodePosition from LZHUF: reads the upper bits of the match position from
// the d_code/d_len tables and the bit stream, then returns the position.
s16 decodePosition(void) {
    u16 i, j, c, k;
    u8 b[2];

    if (getbit != 0) {
        b[1] = *lzhufInputPtr++;
        if (lzhufInputPtr == inbuf + 0x3FF0) {
            lzhufRefillInput();
            lzhufInputPtr = inbuf;
        }
        b[0] = *lzhufInputPtr;
        i = *(u16 *) b;
        i >>= getbit;
        b[1] = lzhufInputPtr[0];
        b[0] = lzhufInputPtr[1];
        k = *(u16 *) b;
    } else {
        i = *lzhufInputPtr++;
        if (lzhufInputPtr == inbuf + 0x3FF0) {
            lzhufRefillInput();
            lzhufInputPtr = inbuf;
        }
        k = *lzhufInputPtr;
    }
    i &= 0xFF;
    c = d_code[i] << 6;
    j = d_len[i];
    j -= 2;
    k = (k >> getbit) & ((1 << j) - 1);
    getbit += j;
    if (getbit >= 8) {
        getbit -= 8;
        lzhufInputPtr++;
        if (lzhufInputPtr == inbuf + 0x3FF0) {
            lzhufRefillInput();
            lzhufInputPtr = inbuf;
        }
    }
    c = c + (((i << j) + k) & 0x3F);
    return c;
}

