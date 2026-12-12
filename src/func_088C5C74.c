#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_088C5C74;

void func_08869EBC();

// Construtor de classe derivada: chama o da base e grava o ponteiro da vtable.
S_088C5C74* func_088C5C74(S_088C5C74* p) {
    func_08869EBC(p);
    p->vtbl = D_08B747E0;
    return p;
}
