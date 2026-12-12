#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_08AE13AC {
public:
    u8 pad[0xA0];
    virtual ~C_08AE13AC();
};

class C_08B758A8 : public C_08AE13AC {
public:

    virtual ~C_08B758A8();
    void func_0891A160();
    void operator delete(void* p) {
        func_08938830(D_08C109B8, p);
    }
};

C_08B758A8::~C_08B758A8() {
    func_0891A160();
}
