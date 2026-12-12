#include "types.h"

typedef struct { u8 pad0[0x6C]; u8 f; } S_089998D0;

S_089998D0* func_089997F4();
void func_0886EA00();

void func_089998D0(void* a, s32 b) {
    func_0886EA00(&func_089997F4(a)->f, b);
}
