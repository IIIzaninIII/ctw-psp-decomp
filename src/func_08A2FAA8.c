#include "types.h"
typedef s32 (*fn_t)(void *);
typedef struct { s16 adj; s16 pad; fn_t fn; } VEnt;
typedef struct { s32 x; u8 *vt; } O;
void *func_08A1196C(void);
O *func_0899AA7C(void *);
s32 func_08A2FAA8(void) {
    O *o = func_0899AA7C(func_08A1196C());
    VEnt *e = (VEnt *)(o->vt + 0x30);
    return e->fn((u8 *)o + e->adj) != 0;
}
