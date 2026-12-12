#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B36460 : public Task {
public:
    virtual ~C_08B36460() {}
};

class C_08B7726C : public C_08B36460 {
public:
    u8 pad24[0x50];
    C_08A29D6C f_74;
    u8 pad7C[0x14];
    ObjRef2 f_90;
    virtual ~C_08B7726C();
};

C_08B7726C::~C_08B7726C() {
}
