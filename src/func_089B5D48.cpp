#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B7E46C) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_089B3F9C) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x4.
class C_089B3F9C {
public:
    u8 pad[0x4];
    virtual ~C_089B3F9C();
};

class C_08B7E46C : public C_089B3F9C {
public:
    virtual ~C_08B7E46C();
};

C_08B7E46C::~C_08B7E46C() {
}
