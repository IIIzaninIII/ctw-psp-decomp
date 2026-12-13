#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B1ABBC {
public:
    u32 f_0;
    virtual ~C_08B1ABBC();
    u8 pad[0x18];
};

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

class W08B1ACDC_7C_0 {
public:
    u8 pad[0x4];
    Handle_08C109E0 m;
    ~W08B1ACDC_7C_0() {}
};

class C_08B360E8 : public Task {
public:
    virtual ~C_08B360E8() {}
};

class C_08B6BE68 : public C_08B360E8 {
public:
    u8 pad24[0x50];
    ObjRef3 f_74;
    W08B1ACDC_7C_0 f_7C;
    C_08B1ABBC f_84[2];
    virtual ~C_08B6BE68();
    void func_08832D44();
};

C_08B6BE68::~C_08B6BE68() {
    func_08832D44();
}
