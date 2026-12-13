#include "types.h"

extern "C" void func_08AE1414(void*);

class C_0885B168 {
public:
    u8 pad[0xA0];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void Virt();
};

extern "C" void func_0885B168(C_0885B168* p) {
    func_08AE1414(p);
    p->Virt();
}
