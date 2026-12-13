#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class W088ACF6C_10_0 {
public:
    u8 pad[0xC];
    Ref2 m;
    ~W088ACF6C_10_0() {}
};

class C_088185E8 {
public:
    u8 pad[0xC];
    virtual ~C_088185E8();
};

class C_08B72278 : public C_088185E8 {
public:
    W088ACF6C_10_0 f_10;
    virtual ~C_08B72278();
    void operator delete(void* p) {
        func_08938830(D_08BF5610, p);
    }
};

C_08B72278::~C_08B72278() {
}
