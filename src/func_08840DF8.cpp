#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_0883F21C {
public:
    u8 pad[0x4];
    virtual ~C_0883F21C();
};

class C_08B6C480 : public C_0883F21C {
public:

    virtual ~C_08B6C480();
    void operator delete(void* p) {
        *(void**)p = D_08C11EA8.head;
        D_08C11EA8.head = p;
        D_08C11EA8.count++;
    }
};

C_08B6C480::~C_08B6C480() {
}
