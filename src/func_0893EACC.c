#include "types.h"

typedef struct { u8 pad0[0x44]; void* f; } S_0893EACC;

void func_08A7A048();

void func_0893EACC(S_0893EACC* p) {
    if (p->f) {
        func_08A7A048(p->f);
    }
}
