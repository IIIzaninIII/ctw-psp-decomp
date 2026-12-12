#include "types.h"

typedef struct { u8 pad0[0x38]; s16 f; } S_08AB6098;

static __inline void put(s32* out, s16 v) {
    *out = v;
}

void func_08AB6098(S_08AB6098* p, s32* out) {
    put(out, p->f);
}
