#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
/* Okumura/Yoshizaki LZHUF decoder: N = 4096, F = 128, THRESHOLD = 2 */
#define N 4096
#define F 128
#define THRESHOLD 2
extern u8 *lzhufInputPtr;      /* input */
extern u8 *outptr;      /* output cursor */
extern u8 lzhufDefaultInput[];     /* default input buffer */
extern u8 textBuf[];     /* text_buf */
extern s32 lzhufBitIndex, lzhufBitCount, lzhufUsedDefaultInput;
void lzhufStartHuff(void);   /* StartHuff */
s16 decodeChar(void);    /* DecodeChar */
s16 decodePosition(void);    /* DecodePosition */
s16 lzhufDecodeChar(void);
s16 decodePositionBits(void);
/* Decompresses an LZHUF stream from in (or the default buffer) into out, size bytes long, using the 4 KB sliding window textBuf. */ void lzhufDecodeInto(u8 *in, u8 *out, u32 size) {
    s16 i, j, k, r, c;
    u32 count;
    if (in == 0) in = lzhufDefaultInput;
    lzhufBitIndex = lzhufBitCount = 0;
    lzhufInputPtr = in;
    outptr = out;
    if (size == 0) return;
    lzhufStartHuff();
    for (i = 0; i < N - F; i++) textBuf[i] = ' ';
    r = N - F;
    for (count = 0; count < size;) {
        c = lzhufDecodeChar();
        if (c < 256) {
            *outptr++ = c;
            textBuf[r++] = c;
            r &= N - 1;
            count++;
        } else {
            i = (r - decodePositionBits() - 1) & (N - 1);
            j = c - 255 + THRESHOLD;
            for (k = 0; k < j; k++, i++) {
                c = textBuf[i & (N - 1)];
                *outptr++ = c;
                textBuf[r++] = c;
                r &= N - 1;
                count++;
            }
        }
    }
}

