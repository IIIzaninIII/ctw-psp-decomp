#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B3A4B0 : public Task {
public:
    virtual ~C_08B3A4B0() {}
};

class C_08B3A510 : public C_08B3A4B0 {
public:
    u8 pad24[0x50];
    Ref3 f_74;
    Ref3 f_7C;
    Ref3 f_84;
    virtual ~C_08B3A510();
};

C_08B3A510::~C_08B3A510() {
}
