#include "types.h"

typedef struct { u8 pad0[0x9]; u8 f; } S_088418D4;

static __inline void set(S_088418D4* p, u8 v) {
    p->f = v;
}

void func_088418D4(S_088418D4* p, u8 v) {
    set(p, v);
}
