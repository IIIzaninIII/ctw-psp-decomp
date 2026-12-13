#include "types.h"

extern "C" s32 func_0891CD7C();

class C_08B1A578 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B1A578(C_08B1A578* p) {
    return p->Virt() == func_0891CD7C();
}
