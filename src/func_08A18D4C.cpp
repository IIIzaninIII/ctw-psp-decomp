#include "types.h"

class C_08A18D4C {
public:
    u8 pad[0x4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void Virt(s32);
};

extern "C" C_08A18D4C* func_08A190C8(void*);

extern "C" void func_08A18D4C(void* a, s32 v) {
    func_08A190C8(a)->Virt(v);
}
