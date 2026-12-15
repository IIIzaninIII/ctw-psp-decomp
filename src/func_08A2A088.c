#include "types.h"

void *func_08A190C8(s32 a0);
void func_0883EE5C(void *a0, u16 a1, u8 a2);

void func_08A2A088(s32 a0, s32 a1, u8 a2) {
    func_0883EE5C(func_08A190C8(a0), a1, a2);
}
