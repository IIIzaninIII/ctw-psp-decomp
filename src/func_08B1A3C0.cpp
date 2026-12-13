#include "types.h"

extern "C" s32 func_088BC624();

class C_08B1A3C0 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B1A3C0(C_08B1A3C0* p) {
    return p->Virt() == func_088BC624();
}
