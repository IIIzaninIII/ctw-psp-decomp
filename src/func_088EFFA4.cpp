#include "types.h"
extern "C" s32 *func_088EF7F0(s32, s32, u16);
extern "C" void func_088EFFA4(s32 a0, u16 a1, s32 a2, s32 a3, s32 t0) {
    s32 *p = func_088EF7F0(t0, a0, a1);
    if (p) { if (a3) *p = 0x6A; else return; }
}
