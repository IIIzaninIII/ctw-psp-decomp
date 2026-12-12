#include "types.h"

typedef struct { u8 pad0[0x34]; s16 f; } S_08AB605C;

static __inline void put(s32* out, s16 v) {
    *out = v;
}

void func_08AB605C(S_08AB605C* p, s32* out) {
    put(out, p->f);
}
