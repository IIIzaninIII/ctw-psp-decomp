#include "types.h"

// Destrutor implícito de uma subclasse (vtable 0x08B77AAC) sem membros próprios: grava o
// vptr, chama o destrutor da base (func_08959F18) e faz o "delete this" opcional.
// A base é nomeada pelo endereço do destrutor dela; o vptr fica em 0x674.
class C_08959F18 {
public:
    u8 pad[0x674];
    virtual ~C_08959F18();
};

class C_08B77AAC : public C_08959F18 {
public:
    virtual ~C_08B77AAC();
};

C_08B77AAC::~C_08B77AAC() {
}
