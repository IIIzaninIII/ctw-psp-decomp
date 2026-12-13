#include "types.h"

typedef struct { u8 pad0[0x88E]; u16 f[1]; } S_08A39650;

S_08A39650* func_08A36E2C();

void func_08A39650(void* a, s32 i, s32 v) {
    func_08A36E2C(a)->f[i] = v;
}
