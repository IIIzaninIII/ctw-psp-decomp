#include "types.h"

typedef struct { u8 pad0[0x38]; u8 f; } S_088B13C0;

S_088B13C0* func_088B0B38();
void func_0886EA00();

void func_088B13C0(void* a, s32 b) {
    func_0886EA00(&func_088B0B38(a)->f, b);
}
