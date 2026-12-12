#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_08A5EC10 {
public:
    u32 f_0;
    virtual ~C_08A5EC10();
};

class C_0886DA44 {
public:
    u32 f_0;
    virtual ~C_0886DA44();
};

class C_0888AB78 {
public:
    u32 f_0;
    virtual ~C_0888AB78();
};

class C_08939C74 {
public:
    u32 f_0;
    virtual ~C_08939C74();
};

class C_08990DC0 {
public:
    u8 pad[0xA0];
    virtual ~C_08990DC0();
};

class C_08B84DC4 : public C_08990DC0 {
public:
    u8 padA4[0x54];
    C_08939C74 f_F8;
    u8 pad100[0x3C0];
    C_0886DA44 f_4C0;
    u8 pad4C8[0xD0];
    C_0888AB78 f_598;
    u8 pad5A0[0xB0];
    C_0886DA44 f_650;
    u8 pad658[0xD0];
    C_0886DA44 f_728;
    u8 pad730[0xD8];
    C_0886DA44 f_808;
    u8 pad810[0xD8];
    C_0886DA44 f_8E8;
    u8 pad8F0[0x10C];
    C_08A5EC10 f_9FC;
    virtual ~C_08B84DC4();
    void operator delete(void* p) {
        func_08938830(D_08C109B8, p);
    }
};

C_08B84DC4::~C_08B84DC4() {
}
