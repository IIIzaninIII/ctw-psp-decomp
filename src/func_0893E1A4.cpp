#include "types.h"
#include "globals.h"
// SYMBOL: __0oKC_08B76CECdtv

// Implicit destructor with every level inline, rebuilt by tools/gendtor.py. The most
// derived class must not declare a destructor (see the tool), so it is emitted through
// emit_vtable().

class C_08B86BFC {
public:
    u8 pad[0xC];
    virtual ~C_08B86BFC() {}
    void operator delete(void* p) {
        *(void**)p = D_08C10960.head;
        D_08C10960.head = p;
        D_08C10960.count++;
    }
};

class C_08B6F108 : public C_08B86BFC {
public:
    virtual ~C_08B6F108() {}
};

class C_08B76CEC : public C_08B6F108 {
public:
    virtual ~C_08B76CEC() {}
};

C_08B76CEC* emit_vtable() {
    return new C_08B76CEC;
}
