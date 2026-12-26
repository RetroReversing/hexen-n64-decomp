#include "common.h"

s32 getTicTime(void);
extern s32 hudMessagePriority;
extern s32 hudMessageExpireTic;

/* Per-tic check: once the current HUD message has expired, clears its priority so a new message can show. */ void hudMessageTick(void) {
    if ((hudMessagePriority != 0) && (getTicTime() >= hudMessageExpireTic)) {
        hudMessagePriority = 0;
    }
}
