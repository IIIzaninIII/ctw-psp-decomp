#include "types.h"

// Destrutor implícito de uma subclasse em dois níveis (vtable 0x08B363D8) sem membros: grava o
// vptr, roda o destrutor inline da classe intermediária (vtable 0x08B363B0) e o da base
// (func_0896F9FC), depois o "delete this" opcional.
class C_0896F9FC {
public:
    u8 pad[0x4];
    virtual ~C_0896F9FC();
};

class C_08B363B0 : public C_0896F9FC {
public:
    virtual ~C_08B363B0() {}
};

class C_08B363D8 : public C_08B363B0 {
public:
    virtual ~C_08B363D8();
};

C_08B363D8::~C_08B363D8() {
}
