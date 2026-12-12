#include "types.h"

typedef struct { u8 pad0[0xB00]; u8 f[1]; } S_08A390A4;

S_08A390A4* func_08A36E2C();

u8 func_08A390A4(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
