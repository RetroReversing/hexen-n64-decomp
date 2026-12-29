#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define artitype_t short
#define BONUSADD 6
#define arti_firstpuzzitem 16
#define SFX_PICKUP_ARTIFACT 47
#define false 0
#define SFX_PICKUP_ITEM 49
#define true 1
boolean giveArtifact(player_t *player, artitype_t arti, mobj_t *mo);
boolean runLineSpecial(int special, byte *args, line_t *line, int side, mobj_t *mo);
void setPickedUpState(mobj_t *arti);
void startSound(mobj_t *origin, int sound_id);
void playerSetMessage(player_t *player, char *message, boolean ultmsg);
extern char *artifactPickupMessages[];
extern boolean netgame;
extern boolean deathmatch;
void removeMobj(mobj_t *mobj);

/* Handles a player picking up an artifact or puzzle item: runs its special, adds bonus flash, shows its message and plays a sound; puzzle items are removed outside co-op. */ void pickupArtifact(player_t *player, artitype_t artifactType,
	mobj_t *artifact)
{

	if(giveArtifact(player, artifactType, artifact))
	{
		if(artifact->special)
		{
			runLineSpecial(artifact->special, artifact->args,
				NULL, 0, NULL);
			artifact->special = 0;
		}
		player->bonuscount += BONUSADD;
		if(artifactType < arti_firstpuzzitem)
		{
			setPickedUpState(artifact);
			startSound(artifact, SFX_PICKUP_ARTIFACT);
			playerSetMessage(player, artifactPickupMessages[artifactType], false);
		}
		else
		{ // Puzzle item
			startSound(NULL, SFX_PICKUP_ITEM);
			playerSetMessage(player, artifactPickupMessages[artifactType], true);
			if(!netgame || deathmatch)
			{ // Remove puzzle items if not cooperative netplay
				removeMobj(artifact);
			}
		}
	}
}

