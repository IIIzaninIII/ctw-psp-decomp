#include "types.h"
typedef struct { s32 x, y, z; } V_0899A77C;
typedef struct { u8 pad[0x30]; V_0899A77C pos; u8 pad2[0x4C - 0x3C]; s32 f_4c; } S_0899A77C;
void func_0899A77C(S_0899A77C *a, V_0899A77C *out) {
    out->x = a->pos.x;
    out->y = a->pos.y;
    out->z = a->pos.z;
    if ((a->f_4c && a->f_4c) && a->f_4c) {
    }
    {
        s32 h = a->f_4c;
        out->z += h;
    }
}
