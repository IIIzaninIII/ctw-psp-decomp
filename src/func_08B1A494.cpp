#include "types.h"

extern "C" s32 func_08ABBA00();

class C_08B1A494 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B1A494(C_08B1A494* p) {
    return p->Virt() == func_08ABBA00();
}
