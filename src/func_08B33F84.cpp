#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B33F1C {
public:
    u32 f_0;
    virtual ~C_08B33F1C();
    u8 pad[0x1A0];
};

class C_08B33F84 {
public:
    C_08B33F1C f_0[8];
    ~C_08B33F84();
};

C_08B33F84::~C_08B33F84() {
}
