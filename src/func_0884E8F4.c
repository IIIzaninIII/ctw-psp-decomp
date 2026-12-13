#include "types.h"

typedef struct { u8 pad0[0x2BB0]; u8 f; } S_0884E8F4;

void func_08AC4804();

void func_0884E8F4(S_0884E8F4* p, u8 v) {
    func_08AC4804(&p->f, v);
}
