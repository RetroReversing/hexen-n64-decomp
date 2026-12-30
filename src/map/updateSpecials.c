#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define P_Random() (pRandomTable[(++rndIndex) & 0xFF])
#define ANIM_FLAT 0
extern int numAnims;
extern animDef_t animDefs[20];
extern frameDef_t animFrames[96];
extern int rndIndex;
extern u8 pRandomTable[];
extern s16 *flatTranslation;
extern s16 *textureTranslation;
extern s16 numScrollLines;
extern line_t *scrollLines[];
extern side_t *sides;
extern boolean lightningActive;
extern int nextLightningTics;
extern int lightningFlashTics;
void updateLightningFlash(void);

/* Advances flat and texture animations, scrolls scrolling-texture lines and ticks the lightning. */
void updateSpecials(void)
{
	int i;
	animDef_t *anim;
	line_t *line;

	// Animate flats and textures
	for(i = 0; i < numAnims; i++)
	{
		anim = &animDefs[i];
		anim->tics--;
		if(anim->tics == 0)
		{
			if(anim->currentFrameDef == anim->endFrameDef)
			{
				anim->currentFrameDef = anim->startFrameDef;
			}
			else
			{
				anim->currentFrameDef++;
			}
			anim->tics = animFrames[anim->currentFrameDef].tics;
			if(anim->tics > 255)
			{ // Random tics
				anim->tics = (anim->tics>>16)
					+P_Random()%((anim->tics&0xff00)>>8);
			}
			if(anim->type == ANIM_FLAT)
			{
				flatTranslation[anim->index] =
					animFrames[anim->currentFrameDef].index;
			}
			else
			{ // D_8013FCD4
				textureTranslation[anim->index] =
					animFrames[anim->currentFrameDef].index;
			}
		}
	}

	// Update scrolling textures
	for(i = 0; i < numScrollLines; i++)
	{
		line = scrollLines[i];
		switch(line->special)
		{
			case 100: // Scroll_Texture_Left
				sides[line->sidenum[0]].textureoffset += line->arg1<<10;
				break;
			case 101: // Scroll_Texture_Right
				sides[line->sidenum[0]].textureoffset -= line->arg1<<10;
				break;
			case 102: // Scroll_Texture_Up
				sides[line->sidenum[0]].rowoffset += line->arg1<<10;
				break;
			case 103: // Scroll_Texture_Down
				sides[line->sidenum[0]].rowoffset -= line->arg1<<10;
				break;
		}
	}

	// Update sky column offsets

	if(lightningActive)
	{
		if(!nextLightningTics || lightningFlashTics)
		{
			updateLightningFlash();
		}
		else
		{
			nextLightningTics--;
		}
	}
}
