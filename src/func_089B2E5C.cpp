#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_089738D0 {
public:
    u32 f_0;
    virtual ~C_089738D0();
};

class C_08B7E0A4 {
public:
    u8 pad0[0x220];
    C_089738D0 f_220;
    u8 pad228[0x34];
    virtual ~C_08B7E0A4();
};

C_08B7E0A4::~C_08B7E0A4() {
}
