#include "types.h"
typedef struct { s16 adj; s16 pad; void *(*fn)(void *); } VEnt;
typedef struct { s32 x; u8 *vt; } O;
s32 func_0881C378(void *);
s32 func_0883DE04(O *o) {
    VEnt *e = (VEnt *)(o->vt + 0x148);
    return func_0881C378(e->fn((u8 *)o + e->adj));
}
