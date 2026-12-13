#include "types.h"

// Same shape as func_08849008 (permuter fake match: the volatile int parameter and the copy of v).
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { u8 pad[0x28]; Vec3s pos; u8 pad2[0x2F]; u8 dirty; } S;

static __inline void set(Vec3s* v, s16 x, s16 y, s16 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static __inline void set2(Vec3s* v, s16 x, s16 y, volatile int z) {
    set(v, x, y, z);
}

void func_089E2BA4(S* p, Vec3s* v) {
    Vec3s* w = v;
    p->dirty = 1;
    set2(&p->pos, v->x, w->y, v->z);
}
