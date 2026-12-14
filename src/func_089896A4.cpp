#include "types.h"

struct O_089896A4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 busy();
};
struct P_089896A4 { u8 pad[0xB8]; s32 state; u8 pad2[0x1C]; s32 fD8; bool has() { return fD8 != 0; } };
struct S_089896A4 { P_089896A4* p; u8 pad[0xBB0]; O_089896A4* obj; };

extern "C" s32 func_089896A4(S_089896A4* s) {
    s32 r = 0;
    if (s->obj && s->obj->busy()) r = 1;
    P_089896A4* p = s->p;
    if (p && (p->state != 3 || p->has())) r = 1;
    return r;
}
