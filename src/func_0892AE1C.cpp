#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_0892AC4C {
public:
    u8 pad[0xA0];
    virtual ~C_0892AC4C();
};

class C_08B7657C : public C_0892AC4C {
public:

    virtual ~C_08B7657C();
    void operator delete(void* p) {
        func_08938830(D_08C109B8, p);
    }
};

C_08B7657C::~C_08B7657C() {
}
