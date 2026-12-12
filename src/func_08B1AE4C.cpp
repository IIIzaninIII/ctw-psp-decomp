#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B36148 : public Task {
public:
    virtual ~C_08B36148() {}
};

class C_08B6BEC8 : public C_08B36148 {
public:
    u8 pad24[0x50];
    ObjRef3 f_74;
    ObjRef2 f_7C;
    ObjRef2 f_84;
    ObjRef2 f_8C;
    u8 pad94[0x8];
    C_08A29D6C f_9C;
    virtual ~C_08B6BEC8();
};

C_08B6BEC8::~C_08B6BEC8() {
}
