#include "types.h"

typedef struct { u8 pad0[0x94]; u8 f; } S_089999F0;

S_089999F0* func_089997F4();
void func_0886EA00();

void func_089999F0(void* a, s32 b) {
    func_0886EA00(&func_089997F4(a)->f, b);
}
