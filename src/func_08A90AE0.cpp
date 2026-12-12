#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A907F4 {
public:
    u32 f_0;
    virtual ~C_08A907F4();
};

class C_08A90374 {
public:
    u8 pad[0xC];
    virtual ~C_08A90374();
};

class C_08B854EC : public C_08A90374 {
public:
    u8 pad10[0x24];
    C_08A907F4 f_34;
    virtual ~C_08B854EC();
    void func_08A90E10();
};

C_08B854EC::~C_08B854EC() {
    func_08A90E10();
}
