#include "types.h"

extern "C" {
#include "globals.h"
}
// vptr at 0xA0; virtual #25 (vtable +0xD0).
struct O_08A2C6D0 {
    u8 pad[0xA0];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual s32 kind();
};
struct P_08A2C6D0 { u8 pad[0x20C]; O_08A2C6D0* o; };
extern "C" s32 func_08989650(void* g);
extern "C" void func_08BBC4D0(O_08A2C6D0* o, s32 x);

extern "C" void func_08A2C6D0(void* self, s32 x) {
    if (func_08989650(&D_08C11258) == 0x10) {
        P_08A2C6D0* p = *(P_08A2C6D0**)&D_08C11258;
        if (p && p->o->kind() == 2 && p->o) func_08BBC4D0(p->o, x);
    }
}
