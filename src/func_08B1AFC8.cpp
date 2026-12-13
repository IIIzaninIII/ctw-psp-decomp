#include "types.h"
#include "globals.h"
// SYMBOL: __0oKC_08B6BF80dtv

// Implicit destructor with every level inline, rebuilt by tools/gendtor.py. The most
// derived class must not declare a destructor (see the tool), so it is emitted through
// emit_vtable().

class C_08B361A8 {
public:
    u8 pad[0xC];
    virtual ~C_08B361A8() {}
    void operator delete(void* p) {
        *(void**)p = D_08C110F8.head;
        D_08C110F8.head = p;
        D_08C110F8.count++;
    }
};

class C_08B6BF80 : public C_08B361A8 {
};

C_08B6BF80* emit_vtable() {
    return new C_08B6BF80;
}
