#include "types.h"
void *operator new(u32 s);
struct B_08965C20 { s32 f_0; };
struct M_08965C20 : B_08965C20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
};
struct X_08965C20 : M_08965C20 {
    u8 pad[0x8D8];
    X_08965C20(s32, s32);
};
struct S_08965C20 { X_08965C20 *obj; u8 pad[0x1050]; s32 f_1054; s32 f_1058; };
extern "C" void func_08965C20(S_08965C20 *p) {
    p->obj = new X_08965C20(p->f_1054, p->f_1058);
    p->obj->v11();
}
