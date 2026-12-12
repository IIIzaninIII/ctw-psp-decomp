#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A3526C {
public:
    u32 f_0;
    virtual ~C_08A3526C();
};

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B3ACF0 : public Task {
public:
    virtual ~C_08B3ACF0() {}
};

class C_08B3AD50 : public C_08B3ACF0 {
public:
    u8 pad24[0x50];
    C_08A29D6C f_74;
    u8 pad7C[0x4];
    ObjRef1 f_80;
    u8 pad88[0x18];
    C_08A3526C f_A0;
    virtual ~C_08B3AD50();
};

C_08B3AD50::~C_08B3AD50() {
}
