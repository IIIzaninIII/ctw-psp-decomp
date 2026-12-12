#include "types.h"

typedef struct { u8 pad0[0x3EA]; u8 f; } S_08A433A4;

S_08A433A4* func_08A11974();

void func_08A433A4(void* a, s32 v) {
    func_08A11974(a)->f = v;
}
