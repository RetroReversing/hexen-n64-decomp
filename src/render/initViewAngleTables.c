#include "decompdecomp_sync_d6d05c78d7abc017eb9d.h"
#line 1 "func.c"
f32 fsin(f32);
float cosFloat(float);
void zoneFree(void *);
void *zMalloc(s32, s32, s32);
extern s32 clipAngle[1];
extern s32 viewAngleToX[4096];

/* Builds viewAngleToX, which maps a fine view angle to a screen x column, and sets clipAngle from the first column that is on screen. */ void initViewAngleTables(void) {
    f32 *finetangent;
    s32 i;
    f32 value;
    f32 fineAngle;
    f32 focalLength;

    finetangent = zMalloc(0x4000, 0x61, 0);
    for (i = 0; i < 4096; i++) {
        value = (i - 2048) + 0.5;
        fineAngle = value * 3.141592657 * 2 / 8192;
        finetangent[i] = fsin(fineAngle) / cosFloat(fineAngle);
    }
    value = 1252.0555f;
    fineAngle = value * 3.141592657 * 2 / 8192;
    focalLength = 40960.0f / (fsin(fineAngle) / cosFloat(fineAngle));
    for (i = 0; i < 4096; i++) {
        if (finetangent[i] > 2.0f) {
            value = -1.0f;
        } else if (finetangent[i] < -2.0f) {
            value = 321.0f;
        } else {
            value = finetangent[i] * focalLength;
            value = 40960.0f - value;
            if (value != (s32) value) {
                value += 1.0;
            }
            if (value < -1.0f) {
                value = -1.0f;
            } else if (value > 81921.0f) {
                value = 81921.0f;
            }
        }
        viewAngleToX[i] = value;
    }
    i = 0;
    while (viewAngleToX[i] >= 0) {
        i++;
    }
    clipAngle[0] = (i << 19) - 0x40000000;
    for (i = 0; i < 4096; i++) {
        if (viewAngleToX[i] == -0x100) {
            viewAngleToX[i] = 0;
        }
    }
    zoneFree(finetangent);
}

