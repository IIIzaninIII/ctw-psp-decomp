#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class Data_08B76AC4 {
public:
    u8 pad[0x24];
};

class C_08B76AC4 : public Data_08B76AC4 {
public:

    virtual ~C_08B76AC4();
    void func_0881BD64();
};

C_08B76AC4::~C_08B76AC4() {
    func_0881BD64();
}
