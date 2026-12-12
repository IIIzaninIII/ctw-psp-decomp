#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B76E24) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_08948928) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x8.
class C_08948928 {
public:
    u8 pad[0x8];
    virtual ~C_08948928();
};

class C_08B76E24 : public C_08948928 {
public:
    virtual ~C_08B76E24();
};

C_08B76E24::~C_08B76E24() {
}
