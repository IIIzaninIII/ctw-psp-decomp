#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B3C670 : public Task {
public:
    virtual ~C_08B3C670() {}
};

class C_08B3C6D0 : public C_08B3C670 {
public:
    u8 pad24[0x1400];
    C_08A29D6C f_1424;
    u8 pad142C[0x4];
    ObjRef2 f_1430;
    virtual ~C_08B3C6D0();
};

C_08B3C6D0::~C_08B3C6D0() {
}
