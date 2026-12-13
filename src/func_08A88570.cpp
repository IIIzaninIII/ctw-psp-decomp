#include "types.h"
#include "globals.h"
// SYMBOL: __0oKC_08B8534Cdtv

// Implicit destructor with every level inline, rebuilt by tools/gendtor.py. The most
// derived class must not declare a destructor (see the tool), so it is emitted through
// emit_vtable().

class C_08B361A8 {
public:
    u8 pad[0xC];
    virtual ~C_08B361A8() {}
    void operator delete(void* p) {
        *(void**)p = D_08C20570.head;
        D_08C20570.head = p;
        D_08C20570.count++;
    }
};

class C_08B8534C : public C_08B361A8 {
public:
    virtual ~C_08B8534C() {}
};

C_08B8534C* emit_vtable() {
    return new C_08B8534C;
}
