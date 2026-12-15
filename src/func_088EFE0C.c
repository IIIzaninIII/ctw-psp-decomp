#include "types.h"

s32 *func_088EF7F0(s32 a0, s32 a1, u16 a2);

void func_088EFE0C(s32 a0, u16 a1, s32 a2, s32 a3) {
    s32 *p = func_088EF7F0(a3, a0, a1);
    if (p != 0) {
        *p = 0x6A;
    }
}
