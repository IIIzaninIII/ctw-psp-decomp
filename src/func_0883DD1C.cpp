#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_088185E8 {
public:
    u8 pad[0xC];
    virtual ~C_088185E8();
};

class C_08B6C1F8 : public C_088185E8 {
public:

    virtual ~C_08B6C1F8();
    void func_0883E078();
};

C_08B6C1F8::~C_08B6C1F8() {
    func_0883E078();
}
