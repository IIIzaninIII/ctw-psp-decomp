#include "types.h"

void func_08B11688(u8 *, s32, u32);

void func_088F4A78(u8 *a0, s32 a1, u32 a2) {
    func_08B11688(a0, a1, a2);
    a0[a2 - 1] = 0;
}
