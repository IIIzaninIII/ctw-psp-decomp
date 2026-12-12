#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x674]; void* vtbl; } S_08953470;

void func_08959E80();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_08953470* func_08953470(S_08953470* p) {
    func_08959E80(p);
    p->vtbl = D_08B775DC;
    return p;
}
