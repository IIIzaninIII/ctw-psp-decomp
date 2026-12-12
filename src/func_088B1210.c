#include "types.h"

typedef struct { u8 pad0[0x14]; u8 f; } S_088B1210;

S_088B1210* func_088B0B38();
void func_0886EA00();

void func_088B1210(void* a, s32 b) {
    func_0886EA00(&func_088B0B38(a)->f, b);
}
