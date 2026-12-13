#include "types.h"

extern "C" s32 func_08AB8C0C();

class C_08B1A52C {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B1A52C(C_08B1A52C* p) {
    return p->Virt() == func_08AB8C0C();
}
