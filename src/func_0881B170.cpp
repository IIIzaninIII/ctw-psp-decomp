#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_0881BE30 {
public:
    u32 f_0;
    virtual ~C_0881BE30();
    u8 pad[0x0];
};

class C_0881B170 {
public:
    C_0881BE30 f_0[3];
    ~C_0881B170();
};

C_0881B170::~C_0881B170() {
}
