#include "types.h"

extern "C" s32 func_089CF0DC();

class C_08B25914 {
public:
    u8 pad[0xC];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 Virt();
};

extern "C" s32 func_08B25914(C_08B25914* p) {
    return p->Virt() == func_089CF0DC();
}
