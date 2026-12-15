#include "types.h"

struct V3 {
    s32 a, b, c;
    V3(const V3 &o) : a(o.a), b(o.b), c(o.c) {}
};
extern "C" void func_08AC49B4(void *a0, V3 a1, s32 a2, s32 a3);

extern "C" void func_0884E938(u8 *a0, V3 a1, s32 a2, s32 a3) {
    func_08AC49B4(a0 + 0x2BB0, a1, a2, a3);
}
