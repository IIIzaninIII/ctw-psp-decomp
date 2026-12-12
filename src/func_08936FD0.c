#include "types.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_08936FD0;

extern u8 D_08B76A04[];
void func_08AC6454();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_08936FD0* func_08936FD0(S_08936FD0* p) {
    func_08AC6454(p);
    p->vtbl = D_08B76A04;
    return p;
}
