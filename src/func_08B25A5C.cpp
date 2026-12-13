#include "types.h"

extern "C" s32 func_089CDB54();

class C_08B25A5C {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B25A5C(C_08B25A5C* p) {
    return p->Virt() == func_089CDB54();
}
