#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
struct seg_s { int pad[4]; line_t *linedef; };
struct polyobj_s { s16 numsegs; struct seg_s **segs; int pad[14]; s16 validcount; };
struct polyblock_s { struct polyobj_s *polyobj; struct polyblock_s *prev; struct polyblock_s *next; };
#define true 1
#define false 0
extern int blockmapWidth;
extern int blockmapHeight;
extern s16 validCount;
extern short *blockmapOffsets;
extern short *blockmapLines;
extern line_t *lines;

/* Calls callback on each linedef in blockmap cell (x, y), including those of moving polyobjects, once per line per validCount; stops and returns false if the callback does. */ boolean blockLinesIterator (int x, int y, boolean(*func)(line_t*) )
{
	extern struct polyblock_s **polyBlockLinks;
	int                     offset;
	short           *lineList;
	line_t          *ld;

	int i;
	struct polyblock_s *polyLink;
	struct seg_s **segPtr;

	if (x < 0 || y<0 || x>=blockmapWidth || y>=blockmapHeight)
		return true;
	offset = y*blockmapWidth+x;

	polyLink = polyBlockLinks[offset];
	while(polyLink)
	{
		if(polyLink->polyobj)
		{
			if(polyLink->polyobj->validcount != validCount)
			{
				polyLink->polyobj->validcount = validCount;
				segPtr = polyLink->polyobj->segs;
				for(i = 0; i < polyLink->polyobj->numsegs; i++, segPtr++)
				{
					if((*segPtr)->linedef->validcount == validCount)
					{
						continue;
					}
					(*segPtr)->linedef->validcount = validCount;
					if(!func((*segPtr)->linedef))
					{
						return false;
					}
				}
			}
		}
		polyLink = polyLink->next;
	}

	offset = *(blockmapOffsets+offset);

	for ( lineList = blockmapLines+offset ; *lineList != -1 ; lineList++)
	{
		ld = &lines[*lineList];
		if (ld->validcount == validCount)
			continue;               // line has already been checked
		ld->validcount = validCount;

		if ( !func(ld) )
			return false;
	}

	return true;            // everything was checked
}

