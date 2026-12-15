#include "types.h"
struct X { u8 pad[0x28]; u8 f28; };
extern "C" s32 func_08B35324(s32, s32 *, s32 *);
extern "C" void func_0893850C(X *, s32, s32, s32);
extern "C" void func_08AB8A18(X *p) {
    s32 a, b;
    if (func_08B35324(0, &a, &b)) return;
    func_0893850C(p, a, b, 0);
    p->f28 = 1;
}
