#include "types.h"

typedef struct { u8 pad0[0x9E1]; u8 f[1]; } S_08A39720;

S_08A39720* func_08A36E2C();

void func_08A39720(void* a, s32 i, u8 v) {
    func_08A36E2C(a)->f[i] = v;
}
