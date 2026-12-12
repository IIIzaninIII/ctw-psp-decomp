#include "types.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_088A1E80;

extern u8 D_08B714D8[];
void func_088A211C();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_088A1E80* func_088A1E80(S_088A1E80* p) {
    func_088A211C(p);
    p->vtbl = D_08B714D8;
    return p;
}
