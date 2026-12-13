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

class C_08B86464 : public C_08B86BFC {
public:
    Ref2 f_10;
    virtual ~C_08B86464();
    void operator delete(void* p) {
        *(void**)p = D_08C10960.head;
        D_08C10960.head = p;
        D_08C10960.count++;
    }
};

C_08B86464::~C_08B86464() {
}
