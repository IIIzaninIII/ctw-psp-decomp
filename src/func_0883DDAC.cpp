#include "types.h"

// Método que só repassa para o virtual #22 (vtable +0xB8). vptr no offset 0xC: no ABI do SN
// (estilo cfront) o vptr vem depois dos membros de dados da primeira classe.
class Obj0883DDAC {
public:
    u8 pad[0xC];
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void Virt22();      // vtable +0xB8
    void Call();
};

void Obj0883DDAC::Call() {
    Virt22();
}
