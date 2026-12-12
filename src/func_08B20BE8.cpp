#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B363B0) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_0896F9FC) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x4.
class C_0896F9FC {
public:
    u8 pad[0x4];
    virtual ~C_0896F9FC();
};

class C_08B363B0 : public C_0896F9FC {
public:
    virtual ~C_08B363B0();
};

C_08B363B0::~C_08B363B0() {
}
