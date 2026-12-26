#include "common_local_source_644245094415.h"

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
void memMove(void *, void *, u32);
/* LZHUF reconst(): halves the frequencies of the leaves, then rebuilds the Huffman tree by merging the lightest nodes and renumbers the parent links. */ void rebuildHuffmanTree(void) {
    s16 i, j, k;
    u16 f, l;

    j = 0;
    for (i = 0; i < T; i++) {
        if (son[i] >= T) {
            freq[j] = (freq[i] + 1) / 2;
            son[j] = son[i];
            j++;
        }
    }
    for (i = 0, j = N_CHAR; j < T; i += 2, j++) {
        k = i + 1;
        f = freq[j] = freq[i] + freq[k];
        for (k = j - 1; f < freq[k]; k--);
        k++;
        l = (j - k) * 2;
        memMove(&freq[k + 1], &freq[k], l);
        freq[k] = f;
        memMove(&son[k + 1], &son[k], l);
        son[k] = i;
    }
    for (i = 0; i < T; i++) {
        if ((k = son[i]) >= T) {
            prnt[k] = i;
        } else {
            prnt[k] = prnt[k + 1] = i;
        }
    }
}
