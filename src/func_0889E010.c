#include "types.h"

typedef struct { u8 pad0[0xEC]; u8 f; } S_0889E010;

void func_0889E010(S_0889E010* p, u8 v) {
    p->f = v;
}
