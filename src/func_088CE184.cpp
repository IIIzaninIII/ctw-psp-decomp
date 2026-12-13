#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_088CE184 {
public:
    u8 pad0[0x4];
    u8* f_4;
    ~C_088CE184();
};

C_088CE184::~C_088CE184() {
    delete[] f_4;
}
