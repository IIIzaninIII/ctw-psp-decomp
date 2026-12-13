#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08852474 {
public:
    u8 pad[0x16C];
    virtual ~C_08852474();
};

class C_08B7698C : public C_08852474 {
public:

    virtual ~C_08B7698C();
    void operator delete(void* p) {
        *(void**)p = D_08C16E00.head;
        D_08C16E00.head = p;
        D_08C16E00.count++;
    }
};

C_08B7698C::~C_08B7698C() {
}
