#include "types.h"

// Flag em 0xB9 ligada? Mesma forma que func_08849650.
typedef struct { u8 pad[0xB9]; u8 flag; } Obj;

u8 func_0894218C(Obj* o) {
    if (o->flag) {
        return 1;
    }
    return 0;
}
