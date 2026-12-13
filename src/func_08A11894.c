#include "types.h"

typedef struct { u8 pad0[0x54]; u32 f; } S_08A11894;

S_08A11894* func_08A1198C();

s32 func_08A11894(void* a) {
    return (func_08A1198C(a)->f & 0x40) != 0;
}
