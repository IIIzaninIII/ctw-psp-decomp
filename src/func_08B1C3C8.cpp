#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B1C33C {
public:
    u32 f_0;
    virtual ~C_08B1C33C();
    u8 pad[0x10];
};

class C_08B1C3C8 {
public:
    u8 pad0[0x50];
    C_08B1C33C f_50[80];
    ~C_08B1C3C8();
};

C_08B1C3C8::~C_08B1C3C8() {
}
