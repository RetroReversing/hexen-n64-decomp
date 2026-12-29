#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s32 first, last; } hx_cliprange_t;
extern s32 solidClipChanges, D_80141658;
extern hx_cliprange_t solidSegs[128], *newEnd;
void clipPassRange(s32, s32);
/* Tests a column range against the solid clip list without changing it: sets solidClipChanges when any part of [first,last] is still visible past the solid segments. */
void clipPassRange (int first, int last)
{
 hx_cliprange_t *seg;
 solidClipChanges = 0;
 seg = solidSegs;
 while (seg->last < first-1)
  seg++;
 if (first < seg->first)
 {
  solidClipChanges++;
  return;
 }
 if (last <= seg->last)
  return;
 solidClipChanges++;
}

