#include "globals.h"

typedef struct {
    s32 x, y, z;
} V_08AC21A4;

typedef struct {
    u8 pad0[0x4];
    V_08AC21A4 v[16];
    u8 pad[0x18C - 0xC4];
    s16 head;
    u8 used[16];
} S_08AC21A4;

s32 func_08AC21A4(S_08AC21A4 *arg0, s32 arg1, V_08AC21A4 *arg2) {
    s32 i = (arg0->head + arg1) % 16;

    if (arg0->used[i] != 0) {
        V_08AC21A4 *v = &arg0->v[i];

        arg2->x = v->x;
        arg2->y = v->y;
        arg2->z = v->z;
        return 1;
    }
    return 0;
}
