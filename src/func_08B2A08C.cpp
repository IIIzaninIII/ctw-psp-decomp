#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

void func_089F77F4(void* mgr, u32 id);

class Handle_08C109E0 {
public:
    u32 id;
    bool Valid() const { return id != 0xFFFF && id != (u32)-1; }
    ~Handle_08C109E0() {
        if (Valid()) {
            func_089F77F4(D_08C109E0, id);
        }
    }
};

class W08B2A08C_BC_0 {
public:
    u8 pad[0x4];
    Handle_08C109E0 m;
    ~W08B2A08C_BC_0() {}
};

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B3A9F0 : public Task {
public:
    virtual ~C_08B3A9F0() {}
};

class C_08B3AA50 : public C_08B3A9F0 {
public:
    u8 pad24[0x54];
    Ref3 f_78;
    Ref3 f_80;
    Ref3 f_88;
    ObjRef3 f_90;
    ObjRef3 f_98;
    u8 padA0[0x8];
    C_08A29D6C f_A8;
    u8 padB0[0xC];
    W08B2A08C_BC_0 f_BC;
    virtual ~C_08B3AA50();
};

C_08B3AA50::~C_08B3AA50() {
}
