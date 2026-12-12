#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B2F42C {
public:
    u8 pad0[0x50];
    C_08A29D6C f_50;
    ~C_08B2F42C();
};

C_08B2F42C::~C_08B2F42C() {
}
