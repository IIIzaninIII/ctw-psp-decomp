#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
void func_08938830(void* pool, void* p);

class C_0883DD1C {
public:
    u8 pad[0xC];
    virtual ~C_0883DD1C();
};

class C_08B811DC : public C_0883DD1C {
public:

    virtual ~C_08B811DC();
    void func_0883DE88();
    void operator delete(void* p) {
        func_08938830(D_08BF5610, p);
    }
};

C_08B811DC::~C_08B811DC() {
    func_0883DE88();
}
