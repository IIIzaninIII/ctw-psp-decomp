#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08AE65F0 {
public:
    u32 f_0;
    virtual ~C_08AE65F0();
};

class C_08B361A8 {
public:
    u8 pad[0xC];
    virtual ~C_08B361A8() {}
};

class C_08B81F8C : public C_08B361A8 {
public:
    u8 pad10[0x8];
    C_08AE65F0 f_18;
    virtual ~C_08B81F8C();
    void operator delete(void* p) {
        *(void**)p = D_08D57E80.head;
        D_08D57E80.head = p;
        D_08D57E80.count++;
    }
};

C_08B81F8C::~C_08B81F8C() {
}
