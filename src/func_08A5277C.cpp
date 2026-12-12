#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_0888AB78 {
public:
    u8 pad[0xA0];
    virtual ~C_0888AB78();
};

class C_08B8290C : public C_0888AB78 {
public:

    virtual ~C_08B8290C();
    void func_08A53088();
    void operator delete(void* p) {
        func_08938830(D_08C109B8, p);
    }
};

C_08B8290C::~C_08B8290C() {
    func_08A53088();
}
