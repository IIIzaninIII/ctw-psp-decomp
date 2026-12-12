#include "types.h"

typedef struct { u8 pad0[0x36C]; u8 f; } S_089C76E4;

S_089C76E4* func_089C750C();
void func_0886EA00();

void func_089C76E4(void* a, s32 b) {
    func_0886EA00(&func_089C750C(a)->f, b);
}
