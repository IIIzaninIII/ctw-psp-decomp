#include "types.h"
struct L { s32 a, b, c, d; };
extern "C" void func_088F0EA4(void);
extern "C" void func_088F0FAC(s32, void (*)(void), L *);
extern "C" s32 func_088F0F28(s32 a0, s32 a1, s32 a2, s32 *a3) {
    L l;
    l.a = a1; l.b = a2; l.c = (s32)a3; l.d = 0;
    func_088F0FAC(a0, func_088F0EA4, &l);
    if (!l.d) *a3 = 0;
    return 0;
}
