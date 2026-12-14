#include "globals.h"

void func_08809A6C(void* p, u8 a);
s32 func_0891F1FC(void);
void func_0891F700(s32 x);

void func_08A46048(void* self, u8 a, s32 b) {
    func_08809A6C(D_08BC80D8, a);
    if (D_08C11258.f_AA8 != 1) D_08C11258.f_AA8 = 0;
    if (a && !b) {
        D_08C0D938.f_2BB0 = 7;
        func_0891F700(func_0891F1FC());
    }
}
