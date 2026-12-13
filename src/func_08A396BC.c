#include "types.h"

typedef struct { u8 pad0[0xA09]; u8 f[1]; } S_08A396BC;

S_08A396BC* func_08A36E2C();

void func_08A396BC(void* a, s32 i, u8 v) {
    func_08A36E2C(a)->f[i] = v;
}
