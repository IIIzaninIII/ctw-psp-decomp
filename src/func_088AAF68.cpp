#include "types.h"

// vptr at 0x4. `delete` goes through virtual #0 (the destructor, flag 3); then virtual #8.
struct O_088AAF68 {
    u32 f0;
    virtual ~O_088AAF68();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void reset(s32 a, s32 b);
};
struct H_088AAF68 { union { s32 id; O_088AAF68* o; }; };
struct S_088AAF68 { u8 pad[0x14]; O_088AAF68* obj; H_088AAF68* ref; };

extern "C" void func_088AAF68(S_088AAF68* s) {
    if (s->obj) {
        delete s->obj;
        s->obj = 0;
    }
    H_088AAF68* r = s->ref;
    if (r->id) r->o->reset(1, 1);
}
