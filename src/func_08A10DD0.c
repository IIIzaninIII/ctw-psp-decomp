#include "types.h"

typedef struct { u8 pad0[0x48]; u32 f; } S_08A10DD0;

S_08A10DD0* func_08A1198C();

s32 func_08A10DD0(void* a) {
    return (func_08A1198C(a)->f & 0x2) != 0;
}
