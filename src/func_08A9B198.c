#include "types.h"
typedef void (*fn_t)(void *);
typedef struct { s16 adj; s16 pad; fn_t fn; } VEnt;
typedef struct { u8 pad[0xA0]; u8 *vt; } O;
extern O *D_08C11258;
extern u8 D_08B859E4[];
void **func_08A9B198(void **self) {
    O *o;
    self[0] = D_08B859E4;
    o = D_08C11258;
    if (o) {
        VEnt *e = (VEnt *)(o->vt + 0x108);
        e->fn((u8 *)o + e->adj);
    }
    return self;
}
