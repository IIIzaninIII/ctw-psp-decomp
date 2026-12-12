#include "types.h"

typedef struct { u8 pad0[0x244]; u8 f; } S_08A2D288;

S_08A2D288* func_08A1196C();

void func_08A2D288(void* a, s32 v) {
    func_08A1196C(a)->f = v;
}
