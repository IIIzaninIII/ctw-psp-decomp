#include "types.h"

typedef struct { u8 pad0[0x8B0]; u8 f[1]; } S_08A36FA4;

S_08A36FA4* func_08A36E2C();

u8 func_08A36FA4(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
