#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class W08B325CC_1C_0 {
public:
    u8 pad[0xC];
    Ref2 m;
    ~W08B325CC_1C_0() {}
};

class C_088185E8 {
public:
    u8 pad[0xC];
    virtual ~C_088185E8();
};

class C_08B8346C : public C_088185E8 {
public:
    virtual ~C_08B8346C() {}
};

class C_08B842DC : public C_08B8346C {
public:
    u8 pad10[0xC];
    W08B325CC_1C_0 f_1C;
    virtual ~C_08B842DC();
    void operator delete(void* p) {
        func_08938830(D_08BF5610, p);
    }
};

C_08B842DC::~C_08B842DC() {
}
