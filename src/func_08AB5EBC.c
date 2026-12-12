#include "types.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_08AB5EBC;

extern u8 D_08B864FC[];
void func_08943790();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_08AB5EBC* func_08AB5EBC(S_08AB5EBC* p) {
    func_08943790(p);
    p->vtbl = D_08B864FC;
    return p;
}
