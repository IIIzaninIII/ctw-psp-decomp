#include "types.h"

extern "C" s32 func_08898F84();

class C_08B26170 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B26170(C_08B26170* p) {
    return p->Virt() == func_08898F84();
}
