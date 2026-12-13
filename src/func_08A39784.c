#include "types.h"

typedef struct { u8 pad0[0xA38]; u8 f[1]; } S_08A39784;

S_08A39784* func_08A36E2C();

void func_08A39784(void* a, s32 i, u8 v) {
    func_08A36E2C(a)->f[i] = v;
}
