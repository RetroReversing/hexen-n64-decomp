#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
s32 stringCompareNoCase(char *, char *);
extern sfxinfo_t sfxInfo[];

/* Searches the 245-entry sound table for a sound with the given name (case-insensitive).
 * Returns its index, or 0 if no entry matches. */
s32 findSoundIndexByName(char *name)
{
  sfxinfo_t *entry;
  s32 index;
  entry = sfxInfo;
  index = 0;
  loop_1:
  if (stringCompareNoCase(name, entry->name) == 0)
  {
    return index;
  }

 if (1) { }
  index += 1;
  entry += 1;
  if (index == 0xF5)
  {
    return 0;
  }
  goto loop_1;
}

