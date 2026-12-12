#include "types.h"

typedef struct { u8 pad0[0x4C]; u8 f; } S_089BFDDC;

S_089BFDDC* func_089BFDC0();
void func_0886EA00();

void func_089BFDDC(void* a, s32 b) {
    func_0886EA00(&func_089BFDC0(a)->f, b);
}
