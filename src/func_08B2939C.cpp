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

class C_08B19BA8 {
public:
    u32 f_0;
    virtual ~C_08B19BA8();
    u8 pad[0x0];
};

class W08B2939C_A0_0 {
public:
    u8 pad[0x48];
    C_08B19BA8 m[2];
    ~W08B2939C_A0_0() {}
};

class C_08A0B350 {
public:
    u32 f_0;
    virtual ~C_08A0B350();
    u8 pad[0x0];
};

class C_08B3BD70 : public Task {
public:
    virtual ~C_08B3BD70() {}
};

class C_08B3BDD0 : public C_08B3BD70 {
public:
    u8 pad24[0x54];
    C_08A0B350 f_78[2];
    C_08A0B350 f_88[2];
    u8 pad98[0x8];
    W08B2939C_A0_0 f_A0;
    u8 padF8[0x20];
    C_08A29D6C f_118[2];
    virtual ~C_08B3BDD0();
};

C_08B3BDD0::~C_08B3BDD0() {
}
