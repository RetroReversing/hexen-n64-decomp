#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
typedef s32 hx_fixed_t;
typedef struct { s16 x, y, dx, dy; s16 bbox[2][4]; u16 children[2]; } hx_node_t;
extern hx_fixed_t viewX, viewY, viewCos, viewSin;
extern hx_node_t *nodes;
s32 bspCheckBBox(s16 *);
void addSubsectorSegs(s32);
void renderBspNode(s32);
s32 pointOnNodeSide(hx_fixed_t, hx_fixed_t, hx_node_t *);
/* Walks the BSP tree front to back, visiting the child on the viewer's side first and adding subsector segs at leaves. */ void renderBspNode (int nodeNum)
{
 hx_node_t *node;
 int side;
 if (nodeNum & 0x8000)
 {
  if (nodeNum == -1)
   addSubsectorSegs (0);
  else
   addSubsectorSegs (nodeNum&(~0x8000));
  return;
 }
 node = &nodes[nodeNum];
 side = pointOnNodeSide (viewX, viewY, node);
 if (bspCheckBBox (node->bbox[side]))
  renderBspNode (node->children[side]);
 if (bspCheckBBox (node->bbox[side^1]))
  renderBspNode (node->children[side^1]);
}

