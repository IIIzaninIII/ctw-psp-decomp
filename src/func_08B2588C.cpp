#include "types.h"

extern "C" s32 func_089CEC2C();

class C_08B2588C {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B2588C(C_08B2588C* p) {
    return p->Virt() == func_089CEC2C();
}
