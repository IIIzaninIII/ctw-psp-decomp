#include "types.h"

typedef struct { u8 pad0[0xF24]; u8 f; } S_08A34DEC;

S_08A34DEC* func_08A11964();

static __inline void set(S_08A34DEC* p, u8 v) {
    p->f = v;
}

void func_08A34DEC(void* a, u8 v) {
    set(func_08A11964(a), v);
}
