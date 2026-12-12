#include "types.h"

typedef struct { u8 pad0[0x44]; s16 f; } S_08AB601C;

static __inline void put(s32* out, s16 v) {
    *out = v;
}

void func_08AB601C(S_08AB601C* p, s32* out) {
    put(out, p->f);
}
