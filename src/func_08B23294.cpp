#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.
typedef struct {
    void* head;
    u16 count;
    u8 pad[0xE];
} G_08C10C58;

class C_0897588C {
public:
    u8 pad[0x4];
    virtual ~C_0897588C();
};

class C_08B7A1C4 : public C_0897588C {
public:
    virtual ~C_08B7A1C4() {}
};

class C_08B7A6F4 : public C_08B7A1C4 {
public:
    u8 pad8[0xB0];
    Ref2 f_B8;
    virtual ~C_08B7A6F4();
    void operator delete(void* p) {
        G_08C10C58* fl = (G_08C10C58*)D_08C10C58 + 6;
        *(void**)p = fl->head;
        fl->head = p;
        fl->count++;
    }
};

C_08B7A6F4::~C_08B7A6F4() {
}
