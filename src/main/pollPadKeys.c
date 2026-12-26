#include "common_local_source_644245094448.h"

typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno_; } OSContPad;
typedef struct { s32 type, data1, data2, data3; } event_t;
typedef struct { u16 mask, exclude; } KeyMap;
extern OSContPad contPadData[];
extern s32 pakPorts[], menuOneOrTwoChoice[];
extern s16 D_80084C18[], D_80084D38[], D_80084D40[], menuActive, eventSentFlags[][24];
extern KeyMap *D_80068654[];
void eventQueuePush(event_t *);
/* Turns one player's controller state into key press and release events: the analog stick becomes d-pad bits in menus and game, and each key binding fires when its button mask is held. */ void pollPadKeys(s32 player) {
    event_t ev;
    s32 config, i, key, idx; s16 x, y;
    OSContPad *pad;
    KeyMap *map;

    idx = pakPorts[player];
    if (menuActive) config = 0; else config = menuOneOrTwoChoice[player];
    pad = &contPadData[idx];
    x = pad->stick_x;
    if (x < 30 && x > -30) x = 0;
    y = pad->stick_y;
    if (y < 20 && y > -20) y = 0;
    switch (config) { case 2: break; default: if (config == 0) {
        if (x < -40) pad->button |= 0x200;
        if (x > 40) pad->button |= 0x100;
        x = 0;
        if (y < -40) pad->button |= 0x400;
        if (y > 40) pad->button |= 0x800;
        y = 0;
        if (D_80084C18[player] != 0) {
            D_80084C18[player]--;
            if (D_80084C18[player] == 0) pad->button &= ~0x300;
        }
    } }
    D_80084D38[player] = x;
    D_80084D40[player] = y;
    map = D_80068654[config];
    key = player * 24;
    for (i = 0; i < 24; i++, key++) {
        if ((&eventSentFlags[0][0])[key]) {
            if ((pad->button & map[i].mask) != map[i].mask || (map[i].exclude & pad->button)) {
                ev.type = 1;
                ev.data1 = key;
                eventQueuePush(&ev);
                (&eventSentFlags[0][0])[key] = 0;
            }
        } else if ((pad->button & map[i].mask) == map[i].mask && !(map[i].exclude & pad->button)) {
            ev.type = 0;
            ev.data1 = key;
            eventQueuePush(&ev);
            (&eventSentFlags[0][0])[key] = 1;
        }
    }
}
