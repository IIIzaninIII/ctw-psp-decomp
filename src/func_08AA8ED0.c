#include "types.h"

typedef struct { u8 pad0[0x8F]; s8 f; } S_08AA8ED0;

S_08AA8ED0* func_08AA5680();

s32 func_08AA8ED0(void* a) {
    return (func_08AA5680(a, 0)->f & 0x4) != 0;
}
