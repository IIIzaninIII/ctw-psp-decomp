#include "types.h"
struct T { s32 v; T(const T &o) : v(o.v) {} };
struct B0 { s32 f_0; };
struct M : B0 {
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
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void target(T);
};
struct O : M { u8 pad[0x97 - 8]; u8 f_97; };
extern "C" void func_08A62F38(O *o, T a1) {
    o->f_97 = 0;
    o->target(a1);
}
