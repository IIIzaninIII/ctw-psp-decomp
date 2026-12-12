#include "types.h"

typedef struct { u8 pad0[0x8A]; s16 f; } S_08AB8A04;

static __inline void put(s32* out, s16 v) {
    *out = v;
}

void func_08AB8A04(S_08AB8A04* p, s32* out) {
    put(out, p->f);
}
