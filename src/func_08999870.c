#include "types.h"

typedef struct { u8 pad0[0x64]; u8 f; } S_08999870;

S_08999870* func_089997F4();
void func_0886EA00();

void func_08999870(void* a, s32 b) {
    func_0886EA00(&func_089997F4(a)->f, b);
}
