#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_08A70CA0 {
public:
    u8 pad[0xA0];
    virtual ~C_08A70CA0();
};

class C_08B6BFD0 : public C_08A70CA0 {
public:

    virtual ~C_08B6BFD0();
    void func_088393E8();
    void operator delete(void* p) {
        func_08938830(D_08C109B8, p);
    }
};

C_08B6BFD0::~C_08B6BFD0() {
    func_088393E8();
}
