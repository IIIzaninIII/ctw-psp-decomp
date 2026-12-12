#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B3C5B0 : public Task {
public:
    virtual ~C_08B3C5B0() {}
};

class C_08B3C610 : public C_08B3C5B0 {
public:
    u8 pad24[0x734];
    C_08A29D6C f_758;
    u8 pad760[0x4];
    ObjRef2 f_764;
    virtual ~C_08B3C610();
};

C_08B3C610::~C_08B3C610() {
}
