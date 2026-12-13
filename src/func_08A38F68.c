#include "types.h"

typedef struct { u8 pad0[0x8AE]; u16 f; } S_08A38F68;

S_08A38F68* func_08A36E2C();

void func_08A38F68(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
