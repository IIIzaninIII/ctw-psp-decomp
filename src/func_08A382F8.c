#include "types.h"

typedef struct { u8 pad0[0xAE6]; u8 f[1]; } S_08A382F8;

S_08A382F8* func_08A36E2C();

void func_08A382F8(void* a, s32 i, u8 v) {
    func_08A36E2C(a)->f[i] = v;
}
