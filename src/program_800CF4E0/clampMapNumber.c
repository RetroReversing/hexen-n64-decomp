#include "common.h"

extern s32 numMaps;
/* Returns mapNum if it is a valid map number (1..numMaps), otherwise 0. */ s32 clampMapNumber(s32 mapNum) {
    return (mapNum <= 0 || mapNum > numMaps) ? 0 : mapNum;
}
