#include "types.h"

typedef struct { u8 pad0[0xA4]; void* f; } S_08A70EA0;

void func_08A6EF0C();

void func_08A70EA0(S_08A70EA0* p) {
    if (p->f) {
        func_08A6EF0C(p->f);
    }
}
