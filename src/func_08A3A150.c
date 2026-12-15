#include "globals.h"

typedef struct { s16 adj; s16 pad; void (*fn)(void *, u32); } VE_08A3A150;
typedef struct { s32 f_0; VE_08A3A150 *vt; } O_08A3A150;
typedef struct { u8 pad[8]; O_08A3A150 **ref; u32 index : 30; u32 hi : 2; } S_08A3A150;

void func_08A3A150(S_08A3A150 *p) {
    O_08A3A150 *o = *p->ref;
    if (o != 0) {
        VE_08A3A150 *e = &o->vt[2];
        e->fn((u8 *)o + e->adj, p->index);
    }
}
