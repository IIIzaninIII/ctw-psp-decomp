#include "types.h"

struct B0 { s32 f_0; };
struct M : B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(s32, s32);
};

extern "C" void func_08B22E34(M *a0) {
    a0->v8(0, 0);
}
