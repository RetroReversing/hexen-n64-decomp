#include "common_local_source_644245094421.h"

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
#define lson D_8007BFD0
#define rson D_8007DFD8
#define dad D_800801E0
#define freq freq
#define prnt prnt
#define son son
#define match_position D_800836CE
#define match_length D_800836D0
#define getbit D_800836D4
#define putbit D_800836D8
#define inbuf lzhufInputChunk
#define inptr inptr
#define outptr outptr
#define d_code D_80068320
#define d_len D_80068420
#define p_len D_800682A0
#define p_code D_800682E0
extern u8 text_buf[N + F];
extern s16 lson[N + 1];
extern s16 rson[N + 257];
extern s16 dad[N + 1];
extern u16 freq[T + 1];
extern s16 prnt[T + N_CHAR];
extern s16 son[T];
extern s16 match_position;
extern s16 match_length;
extern s32 getbit;
extern s32 putbit;
extern u8 inbuf[];
extern u8 *inptr;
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
        b[1] = *inptr++;
        if (inptr == inbuf + 0x3FF0) {
            lzhufRefillInput();
            inptr = inbuf;
        }
        b[0] = *inptr;
        i = *(u16 *) b;
        i >>= getbit;
        b[1] = inptr[0];
        b[0] = inptr[1];
        k = *(u16 *) b;
    } else {
        i = *inptr++;
        if (inptr == inbuf + 0x3FF0) {
            lzhufRefillInput();
            inptr = inbuf;
        }
        k = *inptr;
    }
    i &= 0xFF;
    c = d_code[i] << 6;
    j = d_len[i];
    j -= 2;
    k = (k >> getbit) & ((1 << j) - 1);
    getbit += j;
    if (getbit >= 8) {
        getbit -= 8;
        inptr++;
        if (inptr == inbuf + 0x3FF0) {
            lzhufRefillInput();
            inptr = inbuf;
        }
    }
    c = c + (((i << j) + k) & 0x3F);
    return c;
}
