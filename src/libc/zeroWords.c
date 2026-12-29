#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
/* Zeroes a block of memory one 32-bit word at a time, rounding the byte count up to whole words. */ void zeroWords(void *dest, int byteCount)
{
 int *cursor;
 cursor = dest;
 byteCount = (byteCount+3)>>2;
 while(byteCount--)
 {
  *cursor++ = 0;
 }
}

