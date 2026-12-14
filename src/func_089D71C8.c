#include "types.h"

s32 func_089DA754(u32* a);
u32 func_089E894C(s32 x);

u32 func_089D71C8(void* self, u32* bits) {
    u32 v = func_089E894C(func_089DA754(bits));
    u32 i;
    for (i = 0; i < 20; i++) {
        u32 c = (bits[i >> 2] >> ((i & 3) * 7)) & 0x7F;
        if (v < c) break;
        v -= c;
    }
    return i;
}
