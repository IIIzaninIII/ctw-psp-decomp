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

class C_08849168 {
public:
    u8 pad[0x4];
    virtual ~C_08849168();
};

class C_08B81FEC : public C_08849168 {
public:
    u8 pad8[0x88];
    Ref2 f_90;
    virtual ~C_08B81FEC();
    void operator delete(void* p) {
        G_08C10C58* fl = (G_08C10C58*)D_08C10C58 + 12;
        *(void**)p = fl->head;
        fl->head = p;
        fl->count++;
    }
};

C_08B81FEC::~C_08B81FEC() {
}
