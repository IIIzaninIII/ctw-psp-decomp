#include "types.h"

// Destrutor implícito de uma subclasse em dois níveis (vtable 0x08B3B1D0) sem membros: grava o
// vptr, roda o destrutor inline da classe intermediária (vtable 0x08B3B170) e o da base
// (func_08A35EB4), depois o "delete this" opcional.
class C_08A35EB4 {
public:
    u8 pad[0x4];
    virtual ~C_08A35EB4();
};

class C_08B3B170 : public C_08A35EB4 {
public:
    virtual ~C_08B3B170() {}
};

class C_08B3B1D0 : public C_08B3B170 {
public:
    virtual ~C_08B3B1D0();
};

C_08B3B1D0::~C_08B3B1D0() {
}
