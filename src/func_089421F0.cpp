#include "types.h"
struct B0 { s32 f_0; };
struct O : B0 { virtual void v0(); virtual void v1(u32); };
struct H { u32 index : 30; u32 hi : 2; };
struct A { u8 pad[0xB0]; O **pp; H h; };
extern "C" {
void func_089421AC(A *);
void func_089421F0(A *a) {
    O *o = *a->pp;
    if (o) o->v1(a->h.index);
    func_089421AC(a);
}
}
