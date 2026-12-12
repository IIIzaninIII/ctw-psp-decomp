#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B826B4) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_08A19240) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x4.
class C_08A19240 {
public:
    u8 pad[0x4];
    virtual ~C_08A19240();
};

class C_08B826B4 : public C_08A19240 {
public:
    virtual ~C_08B826B4();
};

C_08B826B4::~C_08B826B4() {
}
