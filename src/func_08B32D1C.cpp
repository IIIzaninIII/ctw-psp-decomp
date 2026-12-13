#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class Array3 {
public:
    u8* data;
    u32 f_4;
    u32 f_8;
    ~Array3() {
        if (data) {
            delete[] data;
        }
        data = 0;
        f_4 = 0;
        f_8 = 0;
    }
};

class C_08A90374 {
public:
    u8 pad[0xC];
    virtual ~C_08A90374();
};

class C_08B8554C : public C_08A90374 {
public:
    u8 pad10[0x24];
    Array3 f_34;
    Array3 f_40;
    Array3 f_4C;
    virtual ~C_08B8554C();
};

C_08B8554C::~C_08B8554C() {
}
