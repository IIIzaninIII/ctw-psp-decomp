#include "types.h"

typedef struct { u8 pad0[0x94A]; u8 f; } S_08A37C40;

S_08A37C40* func_08A36E2C();

void func_08A37C40(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
