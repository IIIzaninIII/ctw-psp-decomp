#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0xA0]; void* vtbl; } S_0892ADE4;

void func_0892AC00();

S_0892ADE4* func_0892ADE4(S_0892ADE4* p) {
    func_0892AC00(p, 43);
    p->vtbl = D_08B7657C;
    return p;
}
