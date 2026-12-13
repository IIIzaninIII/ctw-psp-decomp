#include "types.h"

class C_08A29EDC {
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
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void Virt();
};

extern "C" C_08A29EDC* func_08A190C8(void*);

extern "C" void func_08A29EDC(void* a) {
    func_08A190C8(a)->Virt();
}
