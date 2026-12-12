#include "types.h"

// Objeto ativo e com id válido (!= -1).
typedef struct { u8 pad[0xA0]; s32 id; u8 pad2; u8 active; } Obj;

u8 func_08861AB8(Obj* o) {
    return o->active && o->id != -1;
}
