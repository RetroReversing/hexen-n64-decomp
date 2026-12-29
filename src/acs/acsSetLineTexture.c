#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define TEXTURE_MIDDLE 1
#define TEXTURE_BOTTOM 2
#define SCRIPT_CONTINUE 0
int textureNumForName(char *name);
extern char **acsSequenceNames;
int acsPopValue(void);
line_t *findNextTaggedLine(int lineTag, int *searchPosition);
extern side_t *sides;

/* ACS script action: sets the middle, bottom or top texture of side sideIndex on every line that has the given tag. */ int acsSetLineTexture(void)
{
	line_t *line;
	int lineTag;
	int sideIndex;
	int section;
	int texture;
	int searchPos;

	texture = textureNumForName(acsSequenceNames[acsPopValue()]);
	section = acsPopValue();
	sideIndex = acsPopValue();
	lineTag = acsPopValue();
	searchPos = -1;
	while((line = findNextTaggedLine(lineTag, &searchPos)) != NULL)
	{
		if(section == TEXTURE_MIDDLE)
		{
			sides[line->sidenum[sideIndex]].midtexture = texture;
		}
		else if(section == TEXTURE_BOTTOM)
		{
			sides[line->sidenum[sideIndex]].bottomtexture = texture;
		}
		else
		{ // TEXTURE_TOP
			sides[line->sidenum[sideIndex]].toptexture = texture;
		}
	}
	return SCRIPT_CONTINUE;
}

