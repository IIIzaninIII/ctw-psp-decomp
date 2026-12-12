#include "types.h"

typedef struct { u8 pad0[0x48]; s16 f; } S_08AB60C4;

static __inline void put(s32* out, s16 v) {
    *out = v;
}

void func_08AB60C4(S_08AB60C4* p, s32* out) {
    put(out, p->f);
}
