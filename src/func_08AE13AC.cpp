#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class Data_08B8724C {
public:
    u8 pad[0xA0];
};

class C_08B8724C : public Data_08B8724C {
public:

    virtual ~C_08B8724C();
    void func_08AE19B8();
    void operator delete(void* p) {
        func_08938830(D_08C109B8, p);
    }
};

C_08B8724C::~C_08B8724C() {
    func_08AE19B8();
}
