#include "types.h"

typedef struct { s32 f_0; } Obj08A36CAC;

// Grava 3 no primeiro campo e devolve o objeto (provável construtor).
Obj08A36CAC* func_08A36CAC(Obj08A36CAC* o) {
    o->f_0 = 3;
    return o;
}
