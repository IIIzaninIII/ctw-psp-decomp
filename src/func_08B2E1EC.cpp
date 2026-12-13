#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08A3526C {
public:
    u32 f_0;
    virtual ~C_08A3526C();
};

class C_08B3C070 : public Task {
public:
    virtual ~C_08B3C070() {}
};

class C_08B3C0D0 : public C_08B3C070 {
public:
    u8 pad24[0x50];
    C_08A3526C f_74;
    u8 pad7C[0x20];
    ObjRef3 f_9C;
    u8 padA4[0x8];
    C_08A29D6C f_AC;
    virtual ~C_08B3C0D0();
};

C_08B3C0D0::~C_08B3C0D0() {
}
