#include "types.h"

// Lê o byte em 0x13C do objeto apontado, ou 0 se o ponteiro for nulo.
typedef struct { u8 pad[0x13C]; u8 v; } Inner;
typedef struct { Inner* p; } Obj;

u8 func_089F5814(Obj* o) {
    Inner* p = o->p;
    if (p) {
        return p->v;
    }
    return 0;
}
