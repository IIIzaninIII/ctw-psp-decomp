#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B85474) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_08998150) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x14.
class C_08998150 {
public:
    u8 pad[0x14];
    virtual ~C_08998150();
};

class C_08B85474 : public C_08998150 {
public:
    virtual ~C_08B85474();
};

C_08B85474::~C_08B85474() {
}
