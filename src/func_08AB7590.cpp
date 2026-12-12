#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08AB7294 {
public:
    u32 f_0;
    virtual ~C_08AB7294();
};

class C_0894443C {
public:
    u8 pad[0x8];
    virtual ~C_0894443C();
};

class C_08B86574 : public C_0894443C {
public:
    u8 padC[0x34];
    C_08AB7294 f_40;
    virtual ~C_08B86574();
    void func_08AB7918();
    void func_08AB79B8();
};

C_08B86574::~C_08B86574() {
    func_08AB7918();
    func_08AB79B8();
}
