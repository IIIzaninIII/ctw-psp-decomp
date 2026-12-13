#include "types.h"

class C_08A18E78 {
public:
    u8 pad[0x4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void Virt(s32);
};

extern "C" C_08A18E78* func_08A190C8(void*);

extern "C" void func_08A18E78(void* a, s32 v) {
    func_08A190C8(a)->Virt(v);
}
