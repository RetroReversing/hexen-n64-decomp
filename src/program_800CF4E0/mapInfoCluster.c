#include "common.h"

extern s16 mapInfoRecords[];

/* Returns the cluster (1-based briefing number) stored in the mapInfo record for a map. */ s16 mapInfoCluster(s32 map) {
    return *(s16 *)((u8 *)mapInfoRecords + (map << 6));
}
