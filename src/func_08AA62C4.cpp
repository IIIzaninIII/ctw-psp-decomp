#include "types.h"

typedef struct { s32 x; s32 y; s32 z; } V_08AA62C4;
typedef struct { u8 pad[0xDC]; V_08AA62C4 pos[3]; } T_08AA62C4;
extern "C" T_08AA62C4* func_08AA5680(void* self, s32 n);

extern "C" void func_08AA62C4(void* self, s32 side, V_08AA62C4* out) {
    T_08AA62C4* t = func_08AA5680(self, 0);
    V_08AA62C4* p;
    p = t->pos;
    p += side;
    out->x = p->x;
    out->y = p->y;
    out->z = p->z;
    if (side == 0 || side == 2) {
        out->x -= 0x1800;
        return;
    }
    out->x += 0x1800;
}
