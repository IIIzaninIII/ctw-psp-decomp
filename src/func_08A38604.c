#include "types.h"

typedef struct { u8 pad0[0x86E]; u16 f[1]; } S_08A38604;

S_08A38604* func_08A36E2C();

u16 func_08A38604(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
