#include "types.h"

typedef struct { u8 pad0[0x98A]; u8 f[1]; } S_08A38080;

S_08A38080* func_08A36E2C();

u8 func_08A38080(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
