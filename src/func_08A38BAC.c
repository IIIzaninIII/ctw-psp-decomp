#include "types.h"

typedef struct { u8 pad0[0xAF1]; u8 f; } S_08A38BAC;

S_08A38BAC* func_08A36E2C();

void func_08A38BAC(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
