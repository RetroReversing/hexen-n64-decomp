#include "decompdecomp_sync_dfbbeacd4ea3173ce162.h"
#line 1 "func.c"
typedef struct { char identification[4]; s32 numlumps; s32 infotableofs; } wadinfo_t;
void dmaRomToRam();
void *zMalloc();
void clearMemory();
extern u8 wadBase[];
extern void *lumpinfo;
extern s32 numLumps;
extern void **lumpCache;
extern wadinfo_t wadHeader;

/* Reads the WAD header and lump directory from ROM into RAM, then allocates the lump cache
   with one zeroed slot per lump plus 0x172 extra slots. */
void initWadDirectory(void) {
    s32 cacheBytes;
    s32 cacheEntries;

    dmaRomToRam(wadBase, &wadHeader, sizeof(wadHeader));
    cacheEntries = (numLumps = wadHeader.numlumps) + 0x172;
    lumpinfo = zMalloc(numLumps * 16, 1, 0);
    dmaRomToRam(wadBase + wadHeader.infotableofs, lumpinfo, numLumps * 16);
    cacheBytes = cacheEntries * 4;
    lumpCache = zMalloc(cacheBytes, 1, 0);
    clearMemory(lumpCache, 0, cacheBytes);
}

