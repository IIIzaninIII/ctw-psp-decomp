#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0xC]; void* vtbl; } S_0880E630;

void func_088185A0();

S_0880E630* func_0880E630(S_0880E630* p) {
    func_088185A0(p, 1051);
    p->vtbl = D_08B6BAB8;
    return p;
}
