#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B20850 {
public:
    u32 f_0;
    virtual ~C_08B20850();
    u8 pad[0x0];
};

class C_08926068 {
public:
    C_08B20850 f_0[32];
    ~C_08926068();
};

C_08926068::~C_08926068() {
}
