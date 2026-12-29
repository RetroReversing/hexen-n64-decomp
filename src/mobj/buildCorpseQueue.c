#include "decompdecomp_sync_ca6c9c36a06fe456c2a3.h"
#line 1 "func.c"
#define CORPSEQUEUESIZE 32
#define MF_CORPSE 0x100000
#define MF_ICECORPSE 0x800000
#define MT_CENTAUR 283
#define MT_CENTAURLEADER 284
#define MT_DEMON 288
#define MT_DEMON2 295
#define MT_WRAITH 303
#define MT_WRAITHB 302
#define MT_BISHOP 322
#define MT_ETTIN 350
#define MT_PIG 282
#define MT_CENTAUR_SHIELD 286
#define MT_CENTAUR_SWORD 287
#define MT_DEMONCHUNK1 289
#define MT_DEMONCHUNK2 290
#define MT_DEMONCHUNK3 291
#define MT_DEMONCHUNK4 292
#define MT_DEMONCHUNK5 293
#define MT_DEMON2CHUNK1 296
#define MT_DEMON2CHUNK2 297
#define MT_DEMON2CHUNK3 298
#define MT_DEMON2CHUNK4 299
#define MT_DEMON2CHUNK5 300
#define MT_FIREDEMON_SPLOTCH1 353
#define MT_FIREDEMON_SPLOTCH2 354
extern int corpseQueueCount;
void *clearMemory(void *s, int c, int n);
extern mobj_t *corpseQueue[32];
extern thinker_t thinkerCap;
void mobjThinker(mobj_t *mobj);
void queueCorpse(mobj_t *actor);

/* Clears the corpse queue and, when corpseScan is set, refills it with the corpses of monsters that can be raised by the corpse-queue spell. */ void buildCorpseQueue(boolean corpseScan)
{
	thinker_t *think;
	mobj_t *mo;

	// Initialize queue
	corpseQueueCount=0;
	clearMemory(corpseQueue, 0, sizeof(mobj_t *)*CORPSEQUEUESIZE);

	if (!corpseScan) return;

	// Search mobj list for corpses and place them in this queue
	for(think = thinkerCap.next; think != &thinkerCap; think = think->next)
	{
		if(think->function != mobjThinker) continue;
		mo = (mobj_t *)think;
		if (!(mo->flags&MF_CORPSE)) continue;	// Must be a corpse
		if (mo->flags&MF_ICECORPSE) continue;	// Not ice corpses
		// Only corpses that call queueCorpse from death routine
		switch(mo->type)
		{
			case MT_CENTAUR:
			case MT_CENTAURLEADER:
			case MT_DEMON:
			case MT_DEMON2:
			case MT_WRAITH:
			case MT_WRAITHB:
			case MT_BISHOP:
			case MT_ETTIN:
			case MT_PIG:
			case 0x15F:
			case MT_CENTAUR_SHIELD:
			case MT_CENTAUR_SWORD:
			case MT_DEMONCHUNK1:
			case MT_DEMONCHUNK2:
			case MT_DEMONCHUNK3:
			case MT_DEMONCHUNK4:
			case MT_DEMONCHUNK5:
			case MT_DEMON2CHUNK1:
			case MT_DEMON2CHUNK2:
			case MT_DEMON2CHUNK3:
			case MT_DEMON2CHUNK4:
			case MT_DEMON2CHUNK5:
			case MT_FIREDEMON_SPLOTCH1:
			case MT_FIREDEMON_SPLOTCH2:
				queueCorpse(mo);		// Add corpse to queue
				break;
			default:
				break;
		}
	}
}

