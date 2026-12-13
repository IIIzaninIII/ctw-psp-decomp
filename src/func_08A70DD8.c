#include "types.h"

typedef struct { u8 pad0[0xA4]; void* f; } S_08A70DD8;

void func_08A6EBC0();

void func_08A70DD8(S_08A70DD8* p, u8 v) {
    if (p->f) {
        func_08A6EBC0(p->f, v);
    }
}
