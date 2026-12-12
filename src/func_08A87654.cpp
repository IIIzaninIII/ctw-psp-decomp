#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B32A10 {
public:
    u32 f_0;
    virtual ~C_08B32A10();
};

class C_08A87654 {
public:
    u8 pad0[0x54];
    C_08B32A10 f_54;
    ~C_08A87654();
};

C_08A87654::~C_08A87654() {
}
