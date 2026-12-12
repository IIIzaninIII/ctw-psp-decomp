#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B3B5F0 : public Task {
public:
    virtual ~C_08B3B5F0() {}
};

class C_08B3B650 : public C_08B3B5F0 {
public:
    u8 pad24[0x50];
    ObjRef3 f_74;
    ObjRef2 f_7C;
    ObjRef2 f_84;
    virtual ~C_08B3B650();
};

C_08B3B650::~C_08B3B650() {
}
