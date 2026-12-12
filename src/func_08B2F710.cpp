#include "types.h"

// Destrutor implícito de C_08B3BD10 : C_08B3BCB0 : base (func_08A35EB4). Membros: um objeto em 0x78
// com destrutor fora de linha (func_08B2F4D8, chamado com flag 2) e um array de 21
// objetos de 0x5C bytes em 0x1E0, destruído pelo helper de arrays do runtime
// (func_08B15514) com o destrutor deles (func_08B2F42C). Classes nomeadas pelo destrutor.
class C_08B2F4D8 {
public:
    u32 f_0;
    virtual ~C_08B2F4D8();
};

class C_08B2F42C {
public:
    u32 f_0;
    virtual ~C_08B2F42C();
    u8 pad[0x54];
};

class C_08A35EB4 {
public:
    u8 pad[0x4];
    virtual ~C_08A35EB4();
};

class C_08B3BCB0 : public C_08A35EB4 {
public:
    virtual ~C_08B3BCB0() {}
};

class C_08B3BD10 : public C_08B3BCB0 {
public:
    u8 pad8[0x70];
    C_08B2F4D8 f_78;
    u8 pad80[0x160];
    C_08B2F42C f_1E0[21];
    virtual ~C_08B3BD10();
};

C_08B3BD10::~C_08B3BD10() {
}
