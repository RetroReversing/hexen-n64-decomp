#include "common_local_source_644245095696.h"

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
