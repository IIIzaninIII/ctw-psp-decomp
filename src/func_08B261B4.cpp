#include "types.h"

extern "C" s32 func_088B79F8();

class C_08B261B4 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B261B4(C_08B261B4* p) {
    return p->Virt() == func_088B79F8();
}
