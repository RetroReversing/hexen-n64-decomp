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
void lzhufInitTree(void);
void lzhufStartHuff(void);
void lzhufInsertNode(s16);
void lzhufDeleteNode(s16);
void lzhufEncodeChar(u16);
void lzhufEncodePosition(u16);
void lzhufEncodeEnd(void);
/* Compresses srcSize bytes from src into dst (LZSS sliding window plus Huffman coding). Writes the 4-byte size header first and returns the total output length. */
s32 lzhufEncode(u8 *src, u8 *dst, u32 srcSize) {
    u8 c; s16 i, lookahead, readPos, insertPos, last_match_length;

    getbit = putbit = 0;
    lzhufInputPtr = src;
    outptr = dst;
    *(u32 *)outptr = srcSize;
    outptr += 4;
    if (srcSize == 0) {
        return 4;
    }
    lzhufStartHuff();
    lzhufInitTree();
    insertPos = 0;
    readPos = N - F;
    for (i = insertPos; i < readPos; i++) {
        text_buf[i] = ' ';
    }
    for (lookahead = 0; lookahead < F && srcSize; lookahead++, srcSize--) {
        text_buf[readPos + lookahead] = *lzhufInputPtr++;
    }
    for (i = 1; i <= F; i++) {
        lzhufInsertNode(readPos - i);
    }
    lzhufInsertNode(readPos);
    do {
        if (match_length > lookahead) {
            match_length = lookahead;
        }
        if (match_length <= THRESHOLD) {
            match_length = 1;
            lzhufEncodeChar(text_buf[readPos]);
        } else {
            lzhufEncodeChar(255 - THRESHOLD + match_length);
            lzhufEncodePosition(match_position);
        }
        last_match_length = match_length;
        for (i = 0; i < last_match_length && srcSize; i++) {
            c = *lzhufInputPtr++;
            srcSize--;
            lzhufDeleteNode(insertPos);
            text_buf[insertPos] = c;
            if (insertPos < F - 1) {
                text_buf[insertPos + N] = c;
            }
            insertPos = (insertPos + 1) & (N - 1);
            readPos = (readPos + 1) & (N - 1);
            lzhufInsertNode(readPos);
        }
        while (i++ < last_match_length) {
            lzhufDeleteNode(insertPos);
            insertPos = (insertPos + 1) & (N - 1);
            readPos = (readPos + 1) & (N - 1);
            if (--lookahead) {
                lzhufInsertNode(readPos);
            }
        }
    } while (lookahead > 0);
    lzhufEncodeEnd();
    return outptr - dst;
}
