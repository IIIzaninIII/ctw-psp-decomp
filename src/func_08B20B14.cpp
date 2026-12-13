#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B86BFC {
public:
    u8 pad[0xC];
    virtual ~C_08B86BFC() {}
};

class C_08B6F108 : public C_08B86BFC {
public:
    virtual ~C_08B6F108() {}
};

class C_08B76BCC : public C_08B6F108 {
public:
    u8 pad10[0x4];
    Ref2 f_14;
    virtual ~C_08B76BCC();
    void operator delete(void* p) {
        *(void**)p = D_08C10960.head;
        D_08C10960.head = p;
        D_08C10960.count++;
    }
};

C_08B76BCC::~C_08B76BCC() {
}
