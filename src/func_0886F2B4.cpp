#include "types.h"

// Método que chama o virtual #8 (vtable +0x48) do objeto apontado pelo primeiro campo.
class Obj0886F2B4 {
public:
    u8 pad[0x16C];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void Virt8();       // vtable +0x48
};

class Owner0886F2B4 {
public:
    Obj0886F2B4* obj;
    void Call();
};

void Owner0886F2B4::Call() {
    obj->Virt8();
}
