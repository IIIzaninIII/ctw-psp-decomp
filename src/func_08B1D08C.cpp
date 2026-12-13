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

class C_088708EC {
public:
    u8 pad[0x4];
    virtual ~C_088708EC();
};

class C_08B6EC40 : public C_088708EC {
public:

    virtual ~C_08B6EC40();
    void operator delete(void* p) {
        G_08C10C58* fl = (G_08C10C58*)D_08C10C58 + 1;
        *(void**)p = fl->head;
        fl->head = p;
        fl->count++;
    }
};

C_08B6EC40::~C_08B6EC40() {
}
