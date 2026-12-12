#include "types.h"

// Falso quando o tipo em 0xD vale 10.
typedef struct { u8 pad[0xD]; u8 kind; } Obj;

u8 func_089B0CE8(Obj* o) {
    if (o->kind == 10) {
        return 0;
    }
    return 1;
}
