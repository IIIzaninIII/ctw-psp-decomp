#include "types.h"

typedef struct { u8 pad0[0x8E]; s8 f; } S_08AA8EA8;

S_08AA8EA8* func_08AA5680();

s32 func_08AA8EA8(void* a) {
    return (func_08AA5680(a, 0)->f & 0x20) != 0;
}
