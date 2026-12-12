#include "task.h"

// Implicit destructor rebuilt by tools/gendtor.py from its assembly (see the tool's
// docstring for what each piece means). Classes are named after their vtables or
// destructors.

class C_08B1A254 {
public:
    u32 f_0;
    virtual ~C_08B1A254();
    u8 pad[0x10];
};

class Arr_08B1A254_64_1 {
public:
    C_08B1A254 m[64];
    ~Arr_08B1A254_64_1() {}
};

class C_0880F3D0 {
public:
    u8 pad0[0x4];
    Arr_08B1A254_64_1 f_4;
    ~C_0880F3D0();
};

C_0880F3D0::~C_0880F3D0() {
}
