#include "types.h"

typedef struct { u8 pad[0x14]; s32 key; } S_0896AD18;
void* func_089992CC(s32 x);
s32 func_08A54A20(void* p, s32 x, s32 n);

s32 func_0896AD18(S_0896AD18* self, s32 x) {
    if (func_089992CC(x) == 0) return 0;
    if (func_08A54A20((u8*)func_089992CC(x) + 0x33C, x, 1) == self->key) return 1;
    return 0;
}
