#include "types.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_08A0AF64;

extern u8 D_08B826B4[];
void func_08A19154();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_08A0AF64* func_08A0AF64(S_08A0AF64* p) {
    func_08A19154(p);
    p->vtbl = D_08B826B4;
    return p;
}
