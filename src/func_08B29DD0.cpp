#include "task.h"

// Implicit destructor of C_08B3A990 : C_08B3A930 : Task, with members:
//   0x78 C_08A29D6C (out-of-line destructor, called with flag 2)
//   0xC0 C_08B3A810 : C_08B3A7B0 : Task, itself holding two ObjRefs and a Ref3 handle
class C_08A29D6C {
public:
    u32 f_0;
    virtual ~C_08A29D6C();
};

class C_08B3A930 : public Task {
public:
    virtual ~C_08B3A930() {}
};

class C_08B3A7B0 : public Task {
public:
    virtual ~C_08B3A7B0() {}
};

class C_08B3A810 : public C_08B3A7B0 {
public:
    u8 pad24[0x74 - 0x24];
    ObjRef2 f_74;
    u8 pad7C[0x98 - 0x7C];
    ObjRef3 f_98;
    Ref3 f_A0;
    virtual ~C_08B3A810() {}
};

class C_08B3A990 : public C_08B3A930 {
public:
    u8 pad24[0x78 - 0x24];
    C_08A29D6C f_78;
    u8 pad80[0xC0 - 0x80];
    C_08B3A810 f_C0;
    virtual ~C_08B3A990();
};

C_08B3A990::~C_08B3A990() {
}
