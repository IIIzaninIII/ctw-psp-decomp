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

class C_08856B2C {
public:
    u8 pad[0x4];
    virtual ~C_08856B2C();
};

class C_08B74518 : public C_08856B2C {
public:

    virtual ~C_08B74518();
    void operator delete(void* p) {
        G_08C10C58* fl = (G_08C10C58*)D_08C10C58 + 2;
        *(void**)p = fl->head;
        fl->head = p;
        fl->count++;
    }
};

C_08B74518::~C_08B74518() {
}
