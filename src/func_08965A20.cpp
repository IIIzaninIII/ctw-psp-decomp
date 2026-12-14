#include "types.h"
#include "globals.h"

extern "C" {
u32 func_08965C18(void* s);
s32 func_08965BF4(void* s, u32 i);
void func_08961298(void* g, u32 n, s32* buf, s32 k);
}

extern "C" void func_08965A20(void* s) {
    s32 buf[5];
    for (u32 i = 0; i < func_08965C18(s); i++) buf[i] = func_08965BF4(s, i);
    func_08961298(D_08D542E8, func_08965C18(s), buf, 1);
}
