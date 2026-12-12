#include "types.h"

typedef struct { u8 pad0[0x243]; u8 f; } S_089C80C4;

void func_0899CB8C();

void func_089C80C4(S_089C80C4* p) {
    func_0899CB8C(p);
    p->f = 3;
}
