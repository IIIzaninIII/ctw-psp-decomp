#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A70CA0 {
public:
    u32 f_0;
    virtual ~C_08A70CA0();
};

class C_08959A78 {
public:
    u8 pad0[0x4];
    C_08A70CA0 f_4;
    u8 padC[0xB4];
    C_08A70CA0 f_C0;
    ~C_08959A78();
};

C_08959A78::~C_08959A78() {
}
