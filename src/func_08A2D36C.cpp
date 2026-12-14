#include "types.h"

struct O_08A2D36C {
    u32 f0;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void use(s32 a);
};
extern "C" {
void* func_08A1196C(void* self);
O_08A2D36C* func_089992CC(void* p);
s32 func_08A103F4(void* self, s32 a, u8 b, s32 c);
}

extern "C" s32 func_08A2D36C(void* self, s32 a, u8 b) {
    O_08A2D36C* o = func_089992CC(func_08A1196C(self));
    if (o) {
        o->use(a);
        return 1;
    }
    return func_08A103F4(self, a, b, 0);
}
