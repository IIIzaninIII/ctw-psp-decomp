#include "types.h"

typedef struct { u8 pad0[0x1A]; u8 f; } S_08893920;

void func_08893920(S_08893920* p) {
    p->f = p->f == 0;
}
