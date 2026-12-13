#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class Data_08B77CA4 {
public:
    u8 pad[0x28];
};

class C_08B77CA4 : public Data_08B77CA4 {
public:

    virtual ~C_08B77CA4();
    void func_0896A160();
};

C_08B77CA4::~C_08B77CA4() {
    func_0896A160();
}
