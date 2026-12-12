#include "types.h"

typedef struct { u8 pad0[0xC]; u8 f; } S_088B1450;

S_088B1450* func_088B0B38();
void func_0886EA00();

void func_088B1450(void* a, s32 b) {
    func_0886EA00(&func_088B0B38(a)->f, b);
}
