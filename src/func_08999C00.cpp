#include "types.h"
struct B_08999A68 { s32 f_0; };
struct X_08999A68 : B_08999A68 {
    virtual void *v0();
    virtual void *v1();
    virtual void *v2();
    virtual void *v3();
    virtual void *v4();
    virtual void *v5();
    virtual void *v6();
    virtual void *v7();
    virtual void *v8();
    virtual void *v9();
    virtual void *v10();
    virtual void *v11();
    virtual void *v12();
    virtual void *v13();
    virtual void *v14();
    virtual void *v15();
    virtual void *v16();
    virtual void *v17();
    virtual void *v18();
    virtual void *v19();
    virtual void *v20();
    virtual void *v21();
    virtual void *v22();
    virtual void *v23();
    virtual void *v24();
    virtual void *v25();
    virtual void *v26();
    virtual void *v27();
    virtual void *v28();
    virtual void *v29();
    virtual void *v30();
    virtual void *v31();
    virtual void *v32();
    virtual void *v33();
    virtual void *v34();
    virtual void *v35();
    virtual void *v36();
    virtual void *v37();
    virtual void *v38();
    virtual void *v39();
};
extern "C" void *func_08999D20(X_08999A68 *);
extern "C" s32 func_08A8D6F8(void *);
extern "C" void func_08A8D508(void *, s32, s32);
extern "C" void func_0881B890(void *);
extern "C" void func_08999C00(X_08999A68 *p, s32 a1, s32 a2) {
    s32 old = func_08A8D6F8(func_08999D20(p));
    func_08A8D508((u8 *)p + 0x13A, a1, a2);
    if (old != func_08A8D6F8(func_08999D20(p))) {
        func_0881B890(p->v39());
    }
}
