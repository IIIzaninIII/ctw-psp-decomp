#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B82EF4) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_088AF040) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x4.
class C_088AF040 {
public:
    u8 pad[0x4];
    virtual ~C_088AF040();
};

class C_08B82EF4 : public C_088AF040 {
public:
    virtual ~C_08B82EF4();
};

C_08B82EF4::~C_08B82EF4() {
}
