#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define ML_BLOCKING 0x0001
#define SCRIPT_CONTINUE 0
int acsPopValue(void);
line_t *findNextTaggedLine(int lineTag, int *searchPosition);

/* ACS command: sets or clears ML_BLOCKING on every line with the given tag. The two popped values are the flag (first popped) and the tag. */
int acsSetLineBlocking(void)
{
	line_t *line;
	int lineTag;
	boolean blocking;
	int searchPos;

	blocking = acsPopValue() ? ML_BLOCKING : 0;
	lineTag = acsPopValue();
	searchPos = -1;
	while((line = findNextTaggedLine(lineTag, &searchPos)) != NULL)
	{
		line->flags = (line->flags&~ML_BLOCKING)|blocking;
	}
	return SCRIPT_CONTINUE;
}

