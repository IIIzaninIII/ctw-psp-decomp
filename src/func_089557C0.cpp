#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B364C0 : public Task {
public:
    virtual ~C_08B364C0() {}
};

class C_08B7762C : public C_08B364C0 {
public:
    u8 pad24[0x50];
    ObjRef2 f_74;
    C_08A29D6C f_7C;
    virtual ~C_08B7762C();
};

C_08B7762C::~C_08B7762C() {
}
