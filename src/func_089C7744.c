#include "types.h"

typedef struct { u8 pad0[0x37C]; u8 f; } S_089C7744;

S_089C7744* func_089C750C();
void func_0886EA00();

void func_089C7744(void* a, s32 b) {
    func_0886EA00(&func_089C750C(a)->f, b);
}
