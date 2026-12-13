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

class C_08998150 {
public:
    u8 pad[0x14];
    virtual ~C_08998150();
};

class C_08B8542C : public C_08998150 {
public:
    u8 pad18[0x644];
    Handle_08C109E0 f_65C;
    virtual ~C_08B8542C();
};

C_08B8542C::~C_08B8542C() {
}
