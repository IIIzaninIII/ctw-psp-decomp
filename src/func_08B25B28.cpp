#include "types.h"

extern "C" s32 func_088D85D0();

class C_08B25B28 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B25B28(C_08B25B28* p) {
    return p->Virt() == func_088D85D0();
}
