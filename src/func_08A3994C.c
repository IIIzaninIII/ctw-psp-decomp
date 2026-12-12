#include "types.h"

typedef struct { u8 pad0[0xB1C]; u8 f; } S_08A3994C;

S_08A3994C* func_08A36E2C();

void func_08A3994C(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
