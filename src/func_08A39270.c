#include "types.h"

typedef struct { u8 pad0[0x818]; u16 f[1]; } S_08A39270;

S_08A39270* func_08A36E2C();

void func_08A39270(void* a, s32 i, s32 v) {
    func_08A36E2C(a)->f[i] = v;
}
