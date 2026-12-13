#include "types.h"

extern "C" void func_08AE1414(void*);

class C_0885A2CC {
public:
    u8 pad[0xA0];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void Virt();
};

extern "C" void func_0885A2CC(C_0885A2CC* p) {
    func_08AE1414(p);
    p->Virt();
}
