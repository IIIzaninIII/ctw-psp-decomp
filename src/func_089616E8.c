#include "types.h"

typedef struct { u8 pad0[0x674]; void* vtbl; } S_089616E8;

extern u8 D_08B77C2C[];
void func_08959E80();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_089616E8* func_089616E8(S_089616E8* p) {
    func_08959E80(p);
    p->vtbl = D_08B77C2C;
    return p;
}
