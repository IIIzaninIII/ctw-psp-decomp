#include "types.h"

extern "C" s32 func_089EA6C4();

class C_08B33CEC {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B33CEC(C_08B33CEC* p) {
    return p->Virt() == func_089EA6C4();
}
