#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A101F4 {
public:
    u32 f_0;
    virtual ~C_08A101F4();
};

class C_08B3B230 : public Task {
public:
    virtual ~C_08B3B230() {}
};

class C_08B3B290 : public C_08B3B230 {
public:
    u8 pad24[0x5C];
    C_08A101F4 f_80;
    Ref3 f_88;
    virtual ~C_08B3B290();
};

C_08B3B290::~C_08B3B290() {
}
