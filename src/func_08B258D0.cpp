#include "types.h"

extern "C" s32 func_088B45A4();

class C_08B258D0 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B258D0(C_08B258D0* p) {
    return p->Virt() == func_088B45A4();
}
