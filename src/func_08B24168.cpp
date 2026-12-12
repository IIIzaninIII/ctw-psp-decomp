#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B7E0F4) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_089B2FD4) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x44.
class C_089B2FD4 {
public:
    u8 pad[0x44];
    virtual ~C_089B2FD4();
};

class C_08B7E0F4 : public C_089B2FD4 {
public:
    virtual ~C_08B7E0F4();
};

C_08B7E0F4::~C_08B7E0F4() {
}
