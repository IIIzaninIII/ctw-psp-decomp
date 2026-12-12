#include "types.h"

// Campo em 0x10 diferente de zero? (teste invertido: o desvio é bnez)
typedef struct { u8 pad[0x10]; s32 v; } Obj;

u8 func_089CF2D4(Obj* o) {
    if (o->v == 0) {
        return 0;
    }
    return 1;
}
