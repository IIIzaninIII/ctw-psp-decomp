#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B3B830 : public Task {
public:
    virtual ~C_08B3B830() {}
};

class C_08B3B890 : public C_08B3B830 {
public:
    u8 pad24[0x50];
    ObjRef2 f_74;
    ObjRef3 f_7C;
    virtual ~C_08B3B890();
};

C_08B3B890::~C_08B3B890() {
}
