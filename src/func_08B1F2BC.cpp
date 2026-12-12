#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_0891F564 {
public:
    u32 f_0;
    virtual ~C_0891F564();
};

class C_0893D1E0 {
public:
    u32 f_0;
    virtual ~C_0893D1E0();
};

class C_08B1F2BC {
public:
    u8 pad0[0x50];
    C_0893D1E0 f_50;
    u8 pad58[0x2A4];
    C_0891F564 f_2FC;
    ~C_08B1F2BC();
};

C_08B1F2BC::~C_08B1F2BC() {
}
