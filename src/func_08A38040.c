#include "globals.h"

u8 *func_08A36E2C(s32);

void func_08A38040(s32 a0, s32 i, u8 v) {
    u8 *q = func_08A36E2C(a0) + i + 0x98A;
    *q = v & 0xFF;
}
