#include "types.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_0896F8E0;

extern u8 D_08B780E4[];
void func_08869EBC();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_0896F8E0* func_0896F8E0(S_0896F8E0* p) {
    func_08869EBC(p);
    p->vtbl = D_08B780E4;
    return p;
}
