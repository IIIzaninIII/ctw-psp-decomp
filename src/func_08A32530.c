#include "globals.h"

// Devolve o estado anterior (o lw vai direto para $v0).
s32 func_08A32530(void) {
    s32 old = D_08C11258.f_ABC;
    if (old == 3) {
        D_08C11258.f_ABC = 1;
    }
    return old;
}
