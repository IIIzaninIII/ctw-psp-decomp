#include "types.h"

// vptr at 0x18; virtual #2 (vtable +0x18) returns the next free index or -1.
struct B_08920244 {
    u8 pad[0x18];
    virtual void v0();
    virtual void v1();
    virtual s32 next(s32 a, s32 from);
};
struct S_08920244 : B_08920244 { u8* buf; };

extern "C" void func_08920244(S_08920244* s, s32 a, s32 v) {
    s32 i = 0;
    do {
        i = s->next(a, i);
        if (i != -1) {
            s->buf[i] = v;
            i++;
        }
    } while (i != -1);
}
