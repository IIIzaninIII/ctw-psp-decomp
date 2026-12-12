#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B3B6B0 : public Task {
public:
    virtual ~C_08B3B6B0() {}
};

class C_08B3B710 : public C_08B3B6B0 {
public:
    u8 pad24[0x5C];
    ObjRef2 f_80;
    ObjRef3 f_88;
    u8 pad90[0xC];
    C_08A29D6C f_9C;
    u8 padA4[0x4];
    C_08A29D6C f_A8;
    virtual ~C_08B3B710();
};

C_08B3B710::~C_08B3B710() {
}
