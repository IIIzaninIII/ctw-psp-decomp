#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_0886E89C {
public:
    u32 f_0;
    virtual ~C_0886E89C();
};

class C_088B33E4 {
public:
    u8 pad[0x48];
    virtual ~C_088B33E4();
};

class C_08B7EA2C : public C_088B33E4 {
public:
    C_0886E89C f_4C;
    virtual ~C_08B7EA2C();
    void operator delete(void* p) {
        func_08938830(D_08C1F9E0, p);
    }
};

C_08B7EA2C::~C_08B7EA2C() {
}
