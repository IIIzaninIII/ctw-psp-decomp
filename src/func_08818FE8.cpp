#include "types.h"

// NONMATCHING (8,33%): chama o virtual #46 (vtable +0x178) do objeto em $a1; $a0 é ignorado.
// O alvo começa com "move $a0, $a1" e só então lê o vptr de $a0; todas as formas abaixo
// geram a leitura direto de $a1 (mesmo código): método, função livre, variável local,
// referência, cast de void*/int/u32, upcast, método inline (na classe e fora), static
// __inline, chamada qualificada não virtual, retorno de struct, e flags -O0/-O1/-O3.
// A herança múltipla (base com membros antes) e o if (p) mudaram o código, sem acertar.
class Obj08818FE8 {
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void Virt46();      // vtable +0x178
};

class Caller08818FE8 {
public:
    void Call(Obj08818FE8* o);
};

void Caller08818FE8::Call(Obj08818FE8* o) {
    o->Virt46();
}
