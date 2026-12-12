#include "task.h"

// Implicit destructor of C_08B3A690 : C_08B3A630 : Task. Members: an object at 0x74 with an
// out-of-line destructor (func_08A3526C, called with flag 2) and an array of 12 C_08B3A5D0 at
// 0x12C, destroyed by the runtime's array helper (func_08B15514) with their destructor
// (func_08B290EC).
class C_08A3526C {
public:
    u32 f_0;
    virtual ~C_08A3526C();
};

class C_08B3A5D0 : public Task {
public:
    u8 pad24[0xC8 - 0x24];
    virtual ~C_08B3A5D0();
};

class C_08B3A630 : public Task {
public:
    virtual ~C_08B3A630() {}
};

class C_08B3A690 : public C_08B3A630 {
public:
    u8 pad24[0x74 - 0x24];
    C_08A3526C f_74;
    u8 pad7C[0x12C - 0x7C];
    C_08B3A5D0 f_12C[12];
    virtual ~C_08B3A690();
};

C_08B3A690::~C_08B3A690() {
}
