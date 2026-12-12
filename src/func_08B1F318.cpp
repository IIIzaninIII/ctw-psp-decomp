#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B1F2BC {
public:
    u32 f_0;
    virtual ~C_08B1F2BC();
    u8 pad[0x410];
};

class C_08B1F318 {
public:
    u8 pad0[0x58];
    C_08B1F2BC f_58[16];
    ~C_08B1F318();
};

C_08B1F318::~C_08B1F318() {
}
