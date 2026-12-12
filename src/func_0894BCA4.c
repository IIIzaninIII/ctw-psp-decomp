#include "types.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_0894BCA4;

extern u8 D_08B77164[];
void func_08869EBC();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_0894BCA4* func_0894BCA4(S_0894BCA4* p) {
    func_08869EBC(p);
    p->vtbl = D_08B77164;
    return p;
}
