#include "types.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_08A310BC;

extern u8 D_08B82734[];
void func_08A10174();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_08A310BC* func_08A310BC(S_08A310BC* p) {
    func_08A10174(p);
    p->vtbl = D_08B82734;
    return p;
}
