#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B2DB14 {
public:
    u32 f_0;
    virtual ~C_08B2DB14();
    u8 pad[0x84];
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

class W08B2DE6C_7C_0 {
public:
    u8 pad[0x4];
    Handle_08C109E0 m;
    ~W08B2DE6C_7C_0() {}
};

class C_08B3B9B0 : public Task {
public:
    virtual ~C_08B3B9B0() {}
};

class C_08B3BA10 : public C_08B3B9B0 {
public:
    u8 pad24[0x50];
    ObjRef3 f_74;
    W08B2DE6C_7C_0 f_7C;
    C_08B2DB14 f_84[2];
    ObjRef1 f_19C;
    u8 pad1A4[0x18];
    C_08A29D6C f_1BC;
    u8 pad1C4[0x8];
    C_08A29D6C f_1CC;
    virtual ~C_08B3BA10();
};

C_08B3BA10::~C_08B3BA10() {
}
