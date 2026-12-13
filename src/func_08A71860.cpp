#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08A714EC {
public:
    u8 pad[0x16C];
    virtual ~C_08A714EC();
};

class C_08B83CE4 : public C_08A714EC {
public:

    virtual ~C_08B83CE4();
    void operator delete(void* p) {
        *(void**)p = D_08C16E00.head;
        D_08C16E00.head = p;
        D_08C16E00.count++;
    }
};

C_08B83CE4::~C_08B83CE4() {
}
