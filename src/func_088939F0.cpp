#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_088185E8 {
public:
    u8 pad[0xC];
    virtual ~C_088185E8();
};

class C_08B768B4 : public C_088185E8 {
public:
    virtual ~C_08B768B4() {}
};

class C_08B6FF88 : public C_08B768B4 {
public:
    u8 pad10[0x1C];
    Ref2 f_2C;
    virtual ~C_08B6FF88();
    void operator delete(void* p) {
        func_08938830(D_08BF5610, p);
    }
};

C_08B6FF88::~C_08B6FF88() {
}
