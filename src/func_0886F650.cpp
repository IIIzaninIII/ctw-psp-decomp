#include "types.h"

class C_0886F650 {
public:
    u8 pad[0x16C];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void Virt(s32);
};

extern "C" void func_0886F650(C_0886F650** p, s32 a) {
    (*p)->Virt(a);
}
