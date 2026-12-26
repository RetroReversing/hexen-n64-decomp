#include "common_local_source_644245094410.h"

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
/* LZHUF output: writes the low l bits of c to the output buffer, lowest bit first, flushing whole bytes as they fill. */ /* LZHUF output: writes the low l bits of c to the output buffer, most significant first, flushing whole bytes as they fill. */ void lzhufPutCode(s32 l, u16 c) {
    s32 i;
    s32 bit;
    u8 b;

    b = *outptr;
    bit = putbit;
    for (i = 0; i < l; i++) {
        if (c & (1 << i)) {
            b |= 1 << bit;
        } else {
            b &= ~(1 << bit);
        }
        bit++;
        if (bit == 8) {
            *outptr = b;
            outptr++;
            bit = 0;
            b = *outptr;
        }
    }
    *outptr = b;
    putbit = bit;
}
