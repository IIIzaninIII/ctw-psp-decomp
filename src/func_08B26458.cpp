#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B81834) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_08AE67A0) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x18.
class C_08AE67A0 {
public:
    u8 pad[0x18];
    virtual ~C_08AE67A0();
};

class C_08B81834 : public C_08AE67A0 {
public:
    virtual ~C_08B81834();
};

C_08B81834::~C_08B81834() {
}
