#include "types.h"

typedef struct { u8 pad0[0x38C]; u32 f; } S_08A4103C;

S_08A4103C* func_08A11974();

s32 func_08A4103C(void* a) {
    return (func_08A11974(a)->f & 0x2) != 0;
}
