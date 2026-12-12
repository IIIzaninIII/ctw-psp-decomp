#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
    u8 pad[0x4];
};

class C_08B3C430 : public Task {
public:
    virtual ~C_08B3C430() {}
};

class C_08B3C490 : public C_08B3C430 {
public:
    u8 pad24[0x50];
    C_08A29D6C f_74[2];
    virtual ~C_08B3C490();
};

C_08B3C490::~C_08B3C490() {
}
