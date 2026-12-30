#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
s32 getLumpNumForName(s32 *);
s32 hmemcpy(void *, s32 *, s32);
s32 stringCopy(s32 *, s32 *);
s16 textureNumForName(s32 *);
s32 openSequenceScript(s32 *);
s32 closeSequenceScript();
s32 nextScriptToken();
s32 skipScriptToken();
s32 scriptNextNumber();
s32 scriptPushBackToken();
s32 findMapInfoCommand(s32 *);
s32 scriptTokenIs(s32 *);
extern s32 *scriptToken;
extern s32 scriptNumber;
extern s32 numMaps;
extern s32 D_803D0934;
extern s32 D_803D095C[];
extern s32 D_803D1894;
extern s32 D_803D189C;
extern s32 D_803D18AC;
extern s32 D_803D18B4;
typedef struct {
  s16 cluster;
  s16 warpTrans;
  s16 nextMap;
  char name[32];
  s16 sky1Texture;
  s16 sky2Texture;
  s32 sky1ScrollDelta;
  s32 sky2ScrollDelta;
  s16 doubleSky;
  s16 lightning;
  s32 fadetable;
  s32 unk3C;
} mapInfo_t;
extern mapInfo_t mapInfoEntries[];
/* Parses the MAPINFO script: fills mapInfoEntries[] with defaults for map 1, then reads each map's settings (cluster, warp, next map, sky, lightning, fade table) and records the highest map number. */ void initMapInfo(void)
{
  s32 map;
  s32 mapMax;
  s32 mcmdValue;
  mapInfo_t *info;
  mapMax = 1;
  info = mapInfoEntries;
  info->cluster = 0;
  info->warpTrans = 0;
  info->nextMap = 1;
  info->sky1Texture = textureNumForName(&D_803D1894);
  info->sky2Texture = info->sky1Texture;
  info->sky1ScrollDelta = 0;
  info->sky2ScrollDelta = 0;
  info->doubleSky = 0;
  info->lightning = 0;
  info->fadetable = 0;
  stringCopy((s32 *) info->name, &D_803D189C);
  openSequenceScript(&D_803D18AC);
  while (nextScriptToken()) {
    scriptNextNumber();
    map = scriptNumber;
    info = (mapInfo_t *) ((s16 *) mapInfoEntries + (map << 5));
    hmemcpy(info, (s32 *) mapInfoEntries, sizeof(*info));
    info->warpTrans = map;
    skipScriptToken();
    stringCopy((s32 *) info->name, scriptToken);
    while (nextScriptToken()) {
      if (scriptTokenIs(&D_803D18B4)) {
        scriptPushBackToken();
        break;
      }
      mcmdValue = D_803D095C[findMapInfoCommand(&D_803D0934)];
      switch (mcmdValue) {
        case 6:
          scriptNextNumber();
          info->cluster = scriptNumber;
          break;
        case 7:
          scriptNextNumber();
          info->warpTrans = scriptNumber;
          break;
        case 8:
          scriptNextNumber();
          info->nextMap = scriptNumber;
          break;
        case 1:
          skipScriptToken();
          info->sky1Texture = textureNumForName(scriptToken);
          scriptNextNumber();
          info->sky1ScrollDelta = scriptNumber << 8;
          break;
        case 2:
          skipScriptToken();
          info->sky2Texture = textureNumForName(scriptToken);
          scriptNextNumber();
          info->sky2ScrollDelta = scriptNumber << 8;
          break;
        case 5:
          info->doubleSky = 1;
          break;
        case 3:
          info->lightning = 1;
          break;
        case 4:
          skipScriptToken();
          info->fadetable = 1;
          break;
        case 9:
          skipScriptToken();
          info->unk3C = getLumpNumForName(scriptToken);
          break;
      }
    }
    if (mapMax < map) {
      mapMax = map;
    }
  }
  closeSequenceScript();
  numMaps = mapMax;
}

