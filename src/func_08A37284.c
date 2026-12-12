#include "types.h"

typedef struct { u8 pad0[0x932]; u8 f[1]; } S_08A37284;

S_08A37284* func_08A36E2C();

u8 func_08A37284(void* a, s32 i) {
    return func_08A36E2C(a)->f[i];
}
