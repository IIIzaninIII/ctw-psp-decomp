#include "types.h"

u32 func_08912A20(void);
s32 func_08912A28(void);
s32 func_089128A8(void);
s32 func_089137E8(s32, u32);
void func_08A15120(s32, s32, s32, s32, u8, u8, s32);

void func_08A15158(s32 a0, u32 idx, s32 a2, s32 a3, u8 b4, u8 b5) {
    s32 v;
    if (func_08912A20() < idx) {
        s32 t = func_08912A28();
        v = func_089137E8(t, idx - func_08912A20() - 1);
    } else {
        v = func_089137E8(func_089128A8(), idx);
    }
    func_08A15120(a0, v, a2, a3, b4, b5, 0);
}
