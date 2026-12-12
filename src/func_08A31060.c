#include "types.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_08A31060;

extern u8 D_08B82734[];
void func_08A10100();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_08A31060* func_08A31060(S_08A31060* p) {
    func_08A10100(p);
    p->vtbl = D_08B82734;
    return p;
}
