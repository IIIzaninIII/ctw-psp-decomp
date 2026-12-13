#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08943870 {
public:
    u8 pad[0xC];
    virtual ~C_08943870();
};

class C_08B3A458 : public C_08943870 {
public:
    virtual ~C_08B3A458() {}
};

class C_08B868CC : public C_08B3A458 {
public:

    virtual ~C_08B868CC();
    void operator delete(void* p) {
        *(void**)p = D_08C20588.head;
        D_08C20588.head = p;
        D_08C20588.count++;
    }
};

C_08B868CC::~C_08B868CC() {
}
