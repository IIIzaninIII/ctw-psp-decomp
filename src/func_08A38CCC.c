#include "types.h"

typedef struct { u8 pad0[0xAF5]; u8 f; } S_08A38CCC;

S_08A38CCC* func_08A36E2C();

void func_08A38CCC(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
