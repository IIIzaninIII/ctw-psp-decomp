#include "types.h"

struct B_08ABE6AC { u8 pad[0xC]; virtual void v0(); virtual void v1(s32); };
extern u8 D_08DA3798[];
extern "C" void func_08ABE7D0(B_08ABE6AC *, void *, s32);

extern "C" void func_08ABE6AC(B_08ABE6AC *p) {
    func_08ABE7D0(p, D_08DA3798, 1);
    p->v1(1);
}
