#include "types.h"

extern "C" s32 func_08ABA6D4();

class C_08B1A4E0 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B1A4E0(C_08B1A4E0* p) {
    return p->Virt() == func_08ABA6D4();
}
