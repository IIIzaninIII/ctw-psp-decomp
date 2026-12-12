#include "types.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_088FEC14;

extern u8 D_08B75240[];
void func_08869EBC();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_088FEC14* func_088FEC14(S_088FEC14* p) {
    func_08869EBC(p);
    p->vtbl = D_08B75240;
    return p;
}
