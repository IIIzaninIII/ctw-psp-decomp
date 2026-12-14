#include "types.h"

// vptr at 0x4; virtual #44 (vtable +0x168). Same object as func_08877C6C.
struct O_088769E4 {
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void stop();
};
union U_088769E4 { s32* id; O_088769E4** o; };
struct S_088769E4 { u8 pad[0xC]; U_088769E4 slot[10]; u8 m34[4]; };
extern "C" void func_08AC63F0(void* m, s32 x);

extern "C" void func_088769E4(S_088769E4* s) {
    {
        s32 i = 0;
        U_088769E4* p = s->slot;
        for (; i < 10; i++, p++) {
            if (*p->id != 0) {
                (*p->o)->stop();
                func_08AC63F0(p, 0);
            }
        }
    }
    func_08AC63F0(s->m34, 0);
}
