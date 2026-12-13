#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B19BA8 {
public:
    u32 f_0;
    virtual ~C_08B19BA8();
    u8 pad[0x0];
};

class W08B292D0_10_0 {
public:
    u8 pad[0x48];
    C_08B19BA8 m[2];
    ~W08B292D0_10_0() {}
};

class C_08B292D0 {
public:
    u8 pad0[0x10];
    W08B292D0_10_0 f_10;
    ~C_08B292D0();
};

C_08B292D0::~C_08B292D0() {
}
