#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define ANIM_SCRIPT_NAME "ANIMDEFS"
#define SCI_FLAT "flat"
#define ANIM_FLAT 0
#define SCI_TEXTURE "texture"
#define ANIM_TEXTURE 1
#define false 0
#define true 1
#define SCI_PIC "pic"
#define SCI_TICS "tics"
#define SCI_RAND "rand"
extern animDef_t animDefs[20];
extern int numAnims;
void openSequenceScript(char *name);
boolean nextScriptToken(void);
boolean scriptTokenIs(char *text);
void skipScriptToken(void);
int findLumpByName(char *name);
extern char *scriptToken;
int flatNumForName(char *name);
int findTextureIndex(char *name);
int textureNumForName(char *name);
void scriptNextNumber(void);
extern frameDef_t animFrames[96];
extern int scriptNumber;
void scriptPushBackToken(void);
void closeSequenceScript(void);

/* Parses the ANIMDEFS script into the animDefs and animFrames tables, skipping entries whose flat or texture is missing. */ void initAnimDefs(void)
{
	int base;
	int mod;
	int frameIndex;
	animDef_t *anim;
	boolean skipAnim;
	boolean doneEntry;

	frameIndex = 0;
	anim = animDefs;
	numAnims = 0;
	openSequenceScript(ANIM_SCRIPT_NAME);
	while(nextScriptToken())
	{
		if(scriptTokenIs(SCI_FLAT))
		{
			anim->type = ANIM_FLAT;
		}
		else if(scriptTokenIs(SCI_TEXTURE))
		{
			anim->type = ANIM_TEXTURE;
		}
		skipScriptToken(); // Name
		skipAnim = false;
		if(anim->type == ANIM_FLAT)
		{
			if(findLumpByName(scriptToken) == -1)
			{
				skipAnim = true;
			}
			else
			{
				anim->index = flatNumForName(scriptToken);
			}
		}
		else
		{ // D_8013FCD4
			if(findTextureIndex(scriptToken) == -1)
			{
				skipAnim = true;
			}
			else
			{
				anim->index = textureNumForName(scriptToken);
			}
		}
		anim->startFrameDef = frameIndex;
		doneEntry = false;
		while(doneEntry == false)
		{
			if(nextScriptToken())
			{
				if(scriptTokenIs(SCI_PIC))
				{
					scriptNextNumber();
					if(skipAnim == false)
					{
						animFrames[frameIndex].index = anim->index+scriptNumber-1;
					}
					skipScriptToken();
					if(scriptTokenIs(SCI_TICS))
					{
						scriptNextNumber();
						if(skipAnim == false)
						{
							animFrames[frameIndex].tics = scriptNumber;
							frameIndex++;
						}
					}
					else if(scriptTokenIs(SCI_RAND))
					{
						scriptNextNumber();
						base = scriptNumber;
						scriptNextNumber();
						if(skipAnim == false)
						{
							mod = scriptNumber-base+1;
							animFrames[frameIndex].tics = (base<<16)+(mod<<8);
							frameIndex++;
						}
					}
				}
				else
				{
					scriptPushBackToken();
					doneEntry = true;
				}
			}
			else
			{
				doneEntry = true;
			}
		}
		if(skipAnim == false)
		{
			anim->endFrameDef = frameIndex-1;
			anim->currentFrameDef = anim->endFrameDef;
			anim->tics = 1; // Force 1st game tic to animate
			numAnims++;
			anim++;
		}
	}
	closeSequenceScript();
}

