#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B26D08 {
public:
    u8* f_0;
    ~C_08B26D08();
};

C_08B26D08::~C_08B26D08() {
    delete[] f_0;
}
