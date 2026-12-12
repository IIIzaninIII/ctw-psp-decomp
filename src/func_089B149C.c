#include "types.h"

typedef struct { u8 pad[0x2D]; u8 f; } S_089B149C;

void func_089B149C(S_089B149C* p, s32 v) {
    p->f = v;
}
