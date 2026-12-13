#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class Data_08B7E0BC {
public:
    u8 pad[0x44];
};

class C_08B7E0BC : public Data_08B7E0BC {
public:

    virtual ~C_08B7E0BC();
    void func_089B302C();
};

C_08B7E0BC::~C_08B7E0BC() {
    func_089B302C();
}
