#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08AA3EB8 {
public:
    u8 pad[0x4];
    virtual ~C_08AA3EB8();
};

class C_08B8738C : public C_08AA3EB8 {
public:

    virtual ~C_08B8738C();
    void func_08AE6424();
};

C_08B8738C::~C_08B8738C() {
    func_08AE6424();
}
