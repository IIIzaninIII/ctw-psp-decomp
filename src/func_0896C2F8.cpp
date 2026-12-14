#include "types.h"

extern "C" void* func_089992CC(void* o);

struct O_0896C2F8 {
    u32 f0;
    virtual void v0();
    virtual s32 kind();
    bool is(s32 k) { return kind() - k == 0; }
};
struct P_0896C2F8 { u8 pad[0xB8]; s32 state; };
struct R_0896C2F8 { P_0896C2F8* p; u8 a; u8 b; u8 c; };

extern "C" void func_0896C2F8(void* self, O_0896C2F8** o, R_0896C2F8* r) {
    u8 one = 1;
    r->a = one;
    r->b = 0;
    r->c = one;
    if ((*o)->is(0x36) && !func_089992CC(*o)) r->p->state = 3;
}
