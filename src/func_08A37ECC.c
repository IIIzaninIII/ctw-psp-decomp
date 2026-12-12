#include "types.h"

typedef struct { u8 pad0[0x94E]; u8 f; } S_08A37ECC;

S_08A37ECC* func_08A36E2C();

void func_08A37ECC(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
