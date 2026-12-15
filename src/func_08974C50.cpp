#include "types.h"

struct S { u8 pad[0x44]; s32 f_44; s32 f_48; s32 f_4c; };
extern "C" void func_08920038(s32 a0);
extern "C" void func_089200AC(s32 a0);
extern "C" void func_088BD3A8(void *a0, s32 a1);
extern "C" u8 D_08BF5C80[];

extern "C" void func_08974C50(S *a0) {
    func_08920038(a0->f_4c);
    if (a0->f_48 != 0) {
    if (--a0->f_48 == 0) {
        func_088BD3A8(D_08BF5C80, a0->f_44);
        a0->f_44 = -1;
    }
    }
    func_089200AC(a0->f_4c);
}
