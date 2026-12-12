#include "types.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_089FBC7C;

extern u8 D_08B82564[];
void func_08869EBC();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_089FBC7C* func_089FBC7C(S_089FBC7C* p) {
    func_08869EBC(p);
    p->vtbl = D_08B82564;
    return p;
}
