#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef struct { s32 first, last; } hx_cliprange_t;
extern s32 solidClipChangeCount;
extern hx_cliprange_t solidSegs[128], *newEnd;
void clipSolidRange(s32, s32);
/* Adds the screen-column span [first,last] to the solidSegs list of covered
 * ranges, merging and shifting entries as needed. solidClipChangeCount counts the
 * edits, so the caller knows whether the span added anything new. */
void clipSolidRange (int first, int last)
{
 hx_cliprange_t *seg, *startSeg;
 solidClipChangeCount = 0;
 startSeg = solidSegs;
 while (startSeg->last < first-1)
  startSeg++;
 if (first < startSeg->first)
 {
  if (last < startSeg->first-1)
  {
   solidClipChangeCount++;
   seg = newEnd;
   newEnd++;
   while (seg != startSeg)
   {
    *seg = *(seg-1);
    seg--;
   }
   seg->first = first;
   seg->last = last;
   return;
  }
  solidClipChangeCount++;
  startSeg->first = first;
 }
 if (last <= startSeg->last)
  return;
 seg = startSeg;
 while (last >= (seg+1)->first-1)
 {
  solidClipChangeCount++;
  seg++;
  if (last <= seg->last)
  {
   startSeg->last = seg->last;
   goto crunch;
  }
 }
 solidClipChangeCount++;
 startSeg->last = last;
crunch:
 if (seg == startSeg)
  return;
 while (seg++ != newEnd)
  *++startSeg = *seg;
 newEnd = startSeg+1;
}

