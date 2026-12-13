#include "types.h"

typedef struct { u8 pad0[0xB]; u8 f; } S_08840D54;

static __inline void set(S_08840D54* p, u8 v) {
    p->f = v;
}

void func_08840D54(S_08840D54* p, u8 v) {
    set(p, v);
}
