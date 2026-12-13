#include "types.h"

typedef struct { u8 pad0[0x85E]; u16 f[1]; } S_08A392DC;

S_08A392DC* func_08A36E2C();

void func_08A392DC(void* a, s32 i, s32 v) {
    func_08A36E2C(a)->f[i] = v;
}
