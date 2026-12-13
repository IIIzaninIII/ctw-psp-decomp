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

class C_0889ABC8 {
public:
    u32 f_0;
    virtual ~C_0889ABC8();
};

class C_08849168 {
public:
    u8 pad[0x4];
    virtual ~C_08849168();
};

class C_08B831BC : public C_08849168 {
public:
    virtual ~C_08B831BC() {}
};

class C_08B702D0 : public C_08B831BC {
public:
    u8 pad8[0x88];
    C_0889ABC8 f_90;
    virtual ~C_08B702D0();
    void operator delete(void* p) {
        G_08C10C58* fl = (G_08C10C58*)D_08C10C58 + 12;
        *(void**)p = fl->head;
        fl->head = p;
        fl->count++;
    }
};

C_08B702D0::~C_08B702D0() {
}
