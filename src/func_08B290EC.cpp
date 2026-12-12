#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A0B350 {
public:
    u32 f_0;
    virtual ~C_08A0B350();
};

class C_08B3A570 : public Task {
public:
    virtual ~C_08B3A570() {}
};

class C_08B3A5D0 : public C_08B3A570 {
public:
    u8 pad24[0x50];
    ObjRef3 f_74;
    C_08A0B350 f_7C;
    C_08A0B350 f_84;
    virtual ~C_08B3A5D0();
};

C_08B3A5D0::~C_08B3A5D0() {
}
