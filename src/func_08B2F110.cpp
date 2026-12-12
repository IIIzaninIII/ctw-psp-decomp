#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B2F024 {
public:
    u32 f_0;
    virtual ~C_08B2F024();
    u8 pad[0xB8];
};

class C_08B3C4F0 : public Task {
public:
    virtual ~C_08B3C4F0() {}
};

class C_08B3C550 : public C_08B3C4F0 {
public:
    u8 pad24[0x54];
    C_08B2F024 f_78[6];
    virtual ~C_08B3C550();
};

C_08B3C550::~C_08B3C550() {
}
