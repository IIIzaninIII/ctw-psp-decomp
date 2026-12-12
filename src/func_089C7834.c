#include "types.h"

typedef struct { u8 pad0[0x368]; u8 f; } S_089C7834;

S_089C7834* func_089C750C();
void func_0886EA00();

void func_089C7834(void* a, s32 b) {
    func_0886EA00(&func_089C750C(a)->f, b);
}
