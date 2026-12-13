#include "types.h"

typedef struct { u8 pad0[0x54]; u32 f; } S_08A1153C;

S_08A1153C* func_08A1198C();

s32 func_08A1153C(void* a) {
    return (func_08A1198C(a)->f & 0x8) != 0;
}
