#include "types.h"

// O primeiro inteiro do objeto apontado em 0x1C é igual a id?
typedef struct { s32 id; } Inner;
typedef struct { u8 pad[0x1C]; Inner* inner; } Obj;

u8 func_0892296C(Obj* o, s32 id) {
    if (o->inner->id == id) {
        return 1;
    }
    return 0;
}
