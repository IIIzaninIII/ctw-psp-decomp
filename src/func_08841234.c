#include "types.h"

typedef struct { u8 pad0[0x9]; u8 f; } S_08841234;

static __inline void set(S_08841234* p, u8 v) {
    p->f = v;
}

void func_08841234(S_08841234* p, u8 v) {
    set(p, v);
}
