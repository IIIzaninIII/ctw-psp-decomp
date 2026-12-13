#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08959A78 {
public:
    u32 f_0;
    virtual ~C_08959A78();
    u8 pad[0x180];
};

class C_08B7780C {
public:
    u8 pad0[0x50];
    C_08959A78 f_50[4];
    u8 pad670[0x4];
    virtual ~C_08B7780C();
    void func_0895A110();
    void func_0895A2F0();
};

C_08B7780C::~C_08B7780C() {
    func_0895A110();
    func_0895A2F0();
}
