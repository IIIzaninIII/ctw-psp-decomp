#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08944FCC {
public:
    u32 f_0;
    virtual ~C_08944FCC();
};

class C_08B2240C {
public:
    u8 pad0[0x40];
    C_08944FCC f_40;
    ~C_08B2240C();
};

C_08B2240C::~C_08B2240C() {
}
