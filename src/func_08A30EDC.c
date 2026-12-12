#include "types.h"

typedef struct { u8 pad0[0x243]; u8 f; } S_08A30EDC;

S_08A30EDC* func_08A1196C();

void func_08A30EDC(void* a, s32 v) {
    func_08A1196C(a)->f = v;
}
