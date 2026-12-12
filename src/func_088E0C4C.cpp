#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B1FA8C {
public:
    u32 f_0;
    virtual ~C_08B1FA8C();
    u8 pad[0x0];
};

class C_088E0C4C {
public:
    u8 pad0[0x8];
    C_08B1FA8C f_8[7];
    ~C_088E0C4C();
};

C_088E0C4C::~C_088E0C4C() {
}
