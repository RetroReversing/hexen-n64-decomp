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
/* Removes a node from the LZHUF binary search tree, replacing it with its successor (or a child) and relinking the parent pointers. */ /* Removes node p from the LZHUF binary search tree, replacing it with its successor (or a child) and relinking the parent pointers. */ void lzhufDeleteNode(s16 node) {
    s16 repl;

    if (dad[node] == NIL) {
        return;
    }
    if (rson[node] == NIL) {
        repl = lson[node];
    } else if (lson[node] == NIL) {
        repl = rson[node];
    } else {
        repl = lson[node];
        if (rson[repl] != NIL) {
            do {
                repl = rson[repl];
            } while (rson[repl] != NIL);
            rson[dad[repl]] = lson[repl];
            dad[lson[repl]] = dad[repl];
            lson[repl] = lson[node];
            dad[lson[node]] = repl;
        }
        rson[repl] = rson[node];
        dad[rson[node]] = repl;
    }
    dad[repl] = dad[node];
    if (rson[dad[node]] == node) {
        rson[dad[node]] = repl;
    } else {
        lson[dad[node]] = repl;
    }
    dad[node] = NIL;
}

