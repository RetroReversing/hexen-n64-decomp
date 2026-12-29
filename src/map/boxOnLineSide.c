#include "decompdecomp_sync_37f79d123d07f140be0b.h"
#line 1 "func.c"
#define ST_HORIZONTAL 0
#define BOXTOP 0
#define BOXBOTTOM 1
#define ST_VERTICAL 1
#define BOXRIGHT 3
#define BOXLEFT 2
#define ST_POSITIVE 2
#define ST_NEGATIVE 3
int pointOnLineSide (fixed_t x, fixed_t y, line_t *line);

/* Returns 0 or 1 for the side of the line the whole bounding box lies on, or -1 if the line crosses the box. */
int boxOnLineSide (fixed_t *box, line_t *line)
{
	int side1, side2;

	switch (line->slopetype)
	{
	case ST_HORIZONTAL:
		side1 = box[BOXTOP] > line->v1->y;
		side2 = box[BOXBOTTOM] > line->v1->y;
		if (line->dx < 0)
		{
			side1 ^= 1;
			side2 ^= 1;
		}
		break;
	case ST_VERTICAL:
		side1 = box[BOXRIGHT] < line->v1->x;
		side2 = box[BOXLEFT] < line->v1->x;
		if (line->dy < 0)
		{
			side1 ^= 1;
			side2 ^= 1;
		}
		break;
	case ST_POSITIVE:
		side1 = pointOnLineSide (box[BOXLEFT], box[BOXTOP], line);
		side2 = pointOnLineSide (box[BOXRIGHT], box[BOXBOTTOM], line);
		break;
	case ST_NEGATIVE:
		side1 = pointOnLineSide (box[BOXRIGHT], box[BOXTOP], line);
		side2 = pointOnLineSide (box[BOXLEFT], box[BOXBOTTOM], line);
		break;
	}

	if (side1 == side2)
		return side1;
	return -1;
}
