#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B3A7B0 : public Task {
public:
    virtual ~C_08B3A7B0() {}
};

class C_08B3A810 : public C_08B3A7B0 {
public:
    u8 pad24[0x50];
    ObjRef2 f_74;
    u8 pad7C[0x1C];
    ObjRef3 f_98;
    Ref3 f_A0;
    virtual ~C_08B3A810();
};

C_08B3A810::~C_08B3A810() {
}
