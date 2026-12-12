#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A0B350 {
public:
    u32 f_0;
    virtual ~C_08A0B350();
};

class C_08B3C370 : public Task {
public:
    virtual ~C_08B3C370() {}
};

class C_08B3C3D0 : public C_08B3C370 {
public:
    u8 pad24[0x68];
    C_08A0B350 f_8C;
    virtual ~C_08B3C3D0();
};

C_08B3C3D0::~C_08B3C3D0() {
}
