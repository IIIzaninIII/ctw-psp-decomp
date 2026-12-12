#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B3AB70) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_08A35EB4) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x4.
class C_08A35EB4 {
public:
    u8 pad[0x4];
    virtual ~C_08A35EB4();
};

class C_08B3AB70 : public C_08A35EB4 {
public:
    virtual ~C_08B3AB70();
};

C_08B3AB70::~C_08B3AB70() {
}
