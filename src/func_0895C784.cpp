#include "types.h"

struct V3 {
    s32 a, b, c;
    V3(const V3 &o) : a(o.a), b(o.b), c(o.c) {}
};
struct E { u8 pad[0x56C]; s32 f_56C; u8 pad2[0x40 - 4]; };
struct A { u8 d[4]; V3 &func_089616D8(s32); };
struct S {
    u8 pad[0xCC]; A f_CC; u8 pad1[0x4F4 - 0xD0]; s32 f_4F4;
    V3 func_0895C784(s32 i);
};

V3 S::func_0895C784(s32 i) { s32 j = ((E *)((u8 *)this + i * 0x40))->f_56C - 1; if (j < 0) j += f_4F4; return f_CC.func_089616D8(j); }
