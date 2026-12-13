#include "types.h"

typedef struct { u8 pad0[0x450]; u8 f; } S_08862D0C;

static __inline void set(S_08862D0C* p, u8 v) {
    p->f = v;
}

void func_08862D0C(S_08862D0C* p, u8 v) {
    set(p, v);
}
