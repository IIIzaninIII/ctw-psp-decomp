#include "types.h"

typedef struct { u8 pad0[0x674]; void* vtbl; } S_08955644;

extern u8 D_08B777BC[];
void func_08959E80();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_08955644* func_08955644(S_08955644* p) {
    func_08959E80(p);
    p->vtbl = D_08B777BC;
    return p;
}
