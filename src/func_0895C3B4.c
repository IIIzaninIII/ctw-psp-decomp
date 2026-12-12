#include "types.h"

typedef struct { u8 pad0[0x674]; void* vtbl; } S_0895C3B4;

extern u8 D_08B77AAC[];
void func_08959E80();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_0895C3B4* func_0895C3B4(S_0895C3B4* p) {
    func_08959E80(p);
    p->vtbl = D_08B77AAC;
    return p;
}
