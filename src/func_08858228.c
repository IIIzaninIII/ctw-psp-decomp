#include "types.h"

typedef struct { u8 pad0[0x8]; u8 f; } S_08858228;

void func_08858228(S_08858228* p, u8 v) {
    p->f = v;
}
