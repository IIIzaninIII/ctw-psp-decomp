#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08A0B350 {
public:
    u32 f_0;
    virtual ~C_08A0B350();
    u8 pad[0x0];
};

class C_08A3526C {
public:
    u32 f_0;
    virtual ~C_08A3526C();
};

class C_08B3C130 : public Task {
public:
    virtual ~C_08B3C130() {}
};

class C_08B3C190 : public C_08B3C130 {
public:
    u8 pad24[0x50];
    C_08A3526C f_74;
    u8 pad7C[0x20];
    ObjRef3 f_9C;
    ObjRef3 f_A4;
    ObjRef2 f_AC;
    u8 padB4[0xC];
    ObjRef3 f_C0;
    C_08A0B350 f_C8[2];
    C_08A0B350 f_D8;
    C_08A29D6C f_E0;
    virtual ~C_08B3C190();
};

C_08B3C190::~C_08B3C190() {
}
