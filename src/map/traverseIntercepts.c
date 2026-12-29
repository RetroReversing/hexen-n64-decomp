#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef u32 hx_angle_t;
struct hx_mobj_s;
struct hx_line_s;
struct hx_subsector_s;
typedef struct { hx_fixed_t frac; s16 isaline; union { struct hx_mobj_s *thing; struct hx_line_s *line; } d; } hx_intercept_t;
typedef s32 (*hx_traverser_t)(hx_intercept_t *);
extern hx_intercept_t intercepts[256];
extern hx_intercept_t *interceptPtr;

/* Visits intercepts in increasing fraction order, stopping at maxFrac or when traverser returns 0. */ s32 traverseIntercepts ( hx_traverser_t traverser, hx_fixed_t maxFrac )
{
 int remaining;
 hx_fixed_t bestFrac;
 hx_intercept_t *scan, *best;

 remaining = interceptPtr - intercepts;
 best = 0;
 while (remaining--)
 {
  bestFrac = ((s32)0x7fffffff);
  for (scan = intercepts ; scan<interceptPtr ; scan++)
   if (scan->frac < bestFrac)
   {
    bestFrac = scan->frac;
    best = scan;
   }
  if (bestFrac > maxFrac)
   return 1;
  if ( !traverser (best) )
   return 0;
  best->frac = ((s32)0x7fffffff);
 }
 return 1;
}
