#include "types.h"

// Destructor (vtable 0x08B826CC) of a class whose base, at offset 0, is a reference-counted handle:
// the body sets flag 0x20 on the object when func_08A10F54 says so, then the inline ~Handle drops
// the reference and, at zero, calls the object's virtual slot 65.
// The vptr goes right after the data of the class that introduces the virtual functions, so
// that class holds only f_0 (vptr at 0x4) and the other fields live in a subclass.
class RefBase {
public:
    u32 f_0;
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
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void Release();     // slot 65 (vtable + 0x210)
};

class RefObj : public RefBase {
public:
    u8 pad[0x18 - 0x8];
    u8 refs;                    // 0x18
    u8 pad19[0x54 - 0x19];
    u32 flags;                  // 0x54
};

class Handle {
public:
    RefObj* p;
    ~Handle() {
        RefObj* o = p;
        if (o) {
            if (--o->refs == 0) {
                o->Release();
            }
        }
    }
};

class C_08A101F4 : public Handle {
public:
    virtual ~C_08A101F4();
    s32 func_08A10F54();
};

C_08A101F4::~C_08A101F4() {
    if (func_08A10F54()) {
        if (p->refs == 1) {
            p->flags |= 0x20;
        }
    }
}
