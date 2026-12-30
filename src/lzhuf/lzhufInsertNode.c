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
/* LZSS dictionary step: inserts text position node into the binary search tree of prefix matches and records the longest match. */ void lzhufInsertNode(s16 node) {
    s16 i, p, cmp;
    u8 *key;
    u16 c;

    cmp = 1;
    key = &text_buf[node];
    p = N + 1 + key[0];
    rson[node] = lson[node] = NIL;
    match_length = 0;
    for (;;) {
        if (cmp >= 0) {
            if (rson[p] != NIL) {
                p = rson[p];
            } else {
                rson[p] = node;
                dad[node] = p;
                return;
            }
        } else {
            if (lson[p] != NIL) {
                p = lson[p];
            } else {
                lson[p] = node;
                dad[node] = p;
                return;
            }
        }
        for (i = 1; i < F; i++) {
            if ((cmp = key[i] - text_buf[p + i]) != 0) {
                break;
            }
        }
        if (i > THRESHOLD) {
            if (i > match_length) {
                match_position = ((node - p) & (N - 1)) - 1;
                if ((match_length = i) >= F) {
                    break;
                }
            }
            if (i == match_length) {
                if ((c = ((node - p) & (N - 1)) - 1) < match_position) {
                    match_position = c;
                }
            }
        }
    }
    dad[node] = dad[p];
    lson[node] = lson[p];
    rson[node] = rson[p];
    dad[lson[p]] = node;
    dad[rson[p]] = node;
    if (rson[dad[p]] == p) {
        rson[dad[p]] = node;
    } else {
        lson[dad[p]] = node;
    }
    dad[p] = NIL;
}

