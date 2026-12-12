#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_08A6DC58 {
public:
    u32 f_0;
    virtual ~C_08A6DC58();
};

class C_08929094 {
public:
    u8 pad[0xA0];
    virtual ~C_08929094();
};

class C_08B76344 : public C_08929094 {
public:
    u8 padA4[0x10C];
    C_08A6DC58 f_1B0;
    virtual ~C_08B76344();
    void operator delete(void* p) {
        func_08938830(D_08C109B8, p);
    }
};

C_08B76344::~C_08B76344() {
}
