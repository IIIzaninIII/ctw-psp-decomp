#include "types.h"

typedef struct { u8 pad0[0x949]; u8 f; } S_08A37BF8;

S_08A37BF8* func_08A36E2C();

void func_08A37BF8(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
