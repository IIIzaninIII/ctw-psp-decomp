#include "types.h"

// Constructor of C_08B7DC24 (destructor in func_08998150.cpp).
class Handle_08C109E0 {
public:
    u32 id;
    Handle_08C109E0() : id((u32)-1) {}
};

class C_08B7DC24 {
public:
    Handle_08C109E0 f_0;
    u8 pad4[8];
    u8 f_c;
    f32 f_10;
    C_08B7DC24();
    virtual ~C_08B7DC24();
};

C_08B7DC24::C_08B7DC24() {
    f_c = 0;
    f_10 = 0.0f;
}
