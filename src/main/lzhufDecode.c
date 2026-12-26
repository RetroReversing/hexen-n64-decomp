#include "common_local_source_644245094426.h"

/* Okumura/Yoshizaki LZHUF decoder: N = 4096, F = 128, THRESHOLD = 2 */
#define N 4096
#define F 128
#define THRESHOLD 2
extern u8 *inptr;      /* input */
extern u8 *outptr;     /* output cursor */
extern u8 D_80076F54[];     /* default input buffer */
extern u8 textBuf[];     /* text_buf */
extern s32 D_800836D4, D_800836D8, D_800836DC;
void lzhufStartHuff(void);   /* StartHuff */
s16 decodeChar(void);    /* DecodeChar */
s16 decodePosition(void);    /* DecodePosition */

/* Decompresses size bytes from in (or the default input buffer when in is NULL) into out. */
void lzhufDecode(u8 *in, u8 *out, u32 size) {
    s16 i, j, k, bufPos, c;
    u32 written;

    D_800836D4 = D_800836D8 = D_800836DC = 0;
    if (in == 0) {
        in = D_80076F54;
        D_800836DC--;
    }
    inptr = in;
    outptr = out;
    if (size == 0) return;
    lzhufStartHuff();
    for (i = 0; i < N - F; i++) textBuf[i] = ' ';
    bufPos = N - F;
    for (written = 0; written < size;) {
        c = decodeChar();
        if (c < 256) {
            *outptr++ = c;
            textBuf[bufPos++] = c;
            bufPos &= N - 1;
            written++;
        } else {
            i = (bufPos - decodePosition() - 1) & (N - 1);
            j = c - 255 + THRESHOLD;
            for (k = 0; k < j; k++) {
                c = textBuf[(i + k) & (N - 1)];
                *outptr++ = c;
                textBuf[bufPos++] = c;
                bufPos &= N - 1;
                written++;
            }
        }
    }
}
