#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A3A6E0 {
public:
    u32 f_0;
    virtual ~C_08A3A6E0();
};

class C_08A365AC {
public:
    u8 pad[0x4];
    virtual ~C_08A365AC();
};

class C_08B3A6F0 : public C_08A365AC {
public:
    virtual ~C_08B3A6F0() {}
};

class C_08B3A750 : public C_08B3A6F0 {
public:
    u8 pad8[0x194];
    Ref3 f_19C;
    C_08A3A6E0 f_1A4;
    virtual ~C_08B3A750();
};

C_08B3A750::~C_08B3A750() {
}
