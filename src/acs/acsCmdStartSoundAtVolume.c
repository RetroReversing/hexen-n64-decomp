#include "decompdecomp_sync_d5cc9d19bdfa076a88e6.h"
#line 1 "func.c"
#define SCRIPT_CONTINUE 0
int acsPopValue(void);
void startSoundAtVolume(mobj_t *origin, int sound_id, int volume);
int sfxLookupByName(char *name);
extern char **acsSequenceNames;

/* ACS command: pops a volume and a sound name index, then plays that sound centred at the volume. */ int acsCmdStartSoundAtVolume(void)
{
	int volume;

	volume = acsPopValue();
	startSoundAtVolume(NULL, sfxLookupByName(acsSequenceNames[acsPopValue()]), volume);
	return SCRIPT_CONTINUE;
}

