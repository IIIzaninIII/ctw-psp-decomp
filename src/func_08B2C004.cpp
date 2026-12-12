#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B2C004 {
public:
    u8 pad0[0x20];
    C_08A29D6C f_20;
    ~C_08B2C004();
};

C_08B2C004::~C_08B2C004() {
}
