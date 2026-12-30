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
void rebuildHuffmanTree(void);
/* Increments the frequency of symbol c in the LZSS Huffman tree and walks up to the root, swapping nodes so the tree stays sorted by frequency; rebuilds the tree first when the total hits MAX_FREQ. */ void updateHuffmanModel(s16 c) {
    s16 i, j, k, l;

    if (freq[R] == MAX_FREQ) {
        rebuildHuffmanTree();
    }
    c = lzhufParent[c + T];
    do {
        k = ++freq[c];
        if (k > freq[l = c + 1]) {
            while (k > freq[++l]);
            l--;
            freq[c] = freq[l];
            freq[l] = k;

            i = son[c];
            lzhufParent[i] = l;
            if (i < T) lzhufParent[i + 1] = l;

            j = son[l];
            son[l] = i;

            lzhufParent[j] = c;
            if (j < T) lzhufParent[j + 1] = c;
            son[c] = j;

            c = l;
        }
    } while ((c = lzhufParent[c]) != 0);
}

