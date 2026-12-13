#include "types.h"

typedef struct { u8 pad0[0x8AA]; u16 f; } S_08A38A98;

S_08A38A98* func_08A36E2C();

void func_08A38A98(void* a, s32 v) {
    func_08A36E2C(a)->f = v;
}
