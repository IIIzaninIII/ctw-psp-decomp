#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08948928 {
public:
    u8 pad[0x8];
    virtual ~C_08948928();
};

class C_08B82EBC : public C_08948928 {
public:
    virtual ~C_08B82EBC() {}
};

class C_08B3C7C0 : public C_08B82EBC {
public:

    virtual ~C_08B3C7C0();
    void operator delete(void* p) {
        *(void**)p = D_08D57E98.head;
        D_08D57E98.head = p;
        D_08D57E98.count++;
    }
};

C_08B3C7C0::~C_08B3C7C0() {
}
