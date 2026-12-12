#include "types.h"

// Destructor (vtable 0x08B8271C): the body calls a method with 0 (func_08A2A2D0), then the base
// destructor func_08A19240 runs.
class C_08A19240 {
public:
    u32 f_0;
    virtual ~C_08A19240();
};

class C_08A29D6C : public C_08A19240 {
public:
    virtual ~C_08A29D6C();
    void func_08A2A2D0(s32 n);
};

C_08A29D6C::~C_08A29D6C() {
    func_08A2A2D0(0);
}
