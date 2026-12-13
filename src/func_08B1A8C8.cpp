#include "globals.h"
#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

void func_089F77F4(void* mgr, u32 id);

class Handle_08C109E0 {
public:
    u32 id;
    bool Valid() const { return id != 0xFFFF && id != (u32)-1; }
    ~Handle_08C109E0() {
        if (Valid()) {
            func_089F77F4(D_08C109E0, id);
        }
    }
};

class C_08B1A8C8 {
public:
    u8 pad0[0x4];
    Handle_08C109E0 f_4;
    ~C_08B1A8C8();
};

C_08B1A8C8::~C_08B1A8C8() {
}
