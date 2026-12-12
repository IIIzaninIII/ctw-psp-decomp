#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B8557C) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_08A90374) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0xC.
class C_08A90374 {
public:
    u8 pad[0xC];
    virtual ~C_08A90374();
};

class C_08B8557C : public C_08A90374 {
public:
    virtual ~C_08B8557C();
};

C_08B8557C::~C_08B8557C() {
}
