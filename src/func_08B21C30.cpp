#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A2A788 {
public:
    u32 f_0;
    virtual ~C_08A2A788();
};

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
    u8 pad[0x4];
};

class C_08B19B40 {
public:
    u32 f_0;
    virtual ~C_08B19B40();
    u8 pad[0x0];
};

class C_08B19BA8 {
public:
    u32 f_0;
    virtual ~C_08B19BA8();
    u8 pad[0x0];
};

class C_08B1A8C8 {
public:
    u32 f_0;
    virtual ~C_08B1A8C8();
    u8 pad[0x0];
};

class C_08B36400 {
public:
    u8 pad[0x3A4];
    virtual ~C_08B36400() {}
};

class C_08B7720C : public C_08B36400 {
public:
    C_08B1A8C8 f_3A8[4];
    u8 pad3C8[0x14];
    C_08B19BA8 f_3DC[4];
    C_08B19B40 f_3FC[4];
    C_08A29D6C f_41C[4];
    u8 pad44C[0x4];
    C_08A2A788 f_450;
    virtual ~C_08B7720C();
};

C_08B7720C::~C_08B7720C() {
}
