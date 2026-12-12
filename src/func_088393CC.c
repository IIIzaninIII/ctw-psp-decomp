#include "types.h"

typedef struct { u8 pad0[0xF1]; u8 f; } S_088393CC;

void func_088393CC(S_088393CC* p, u8 v) {
    p->f = v;
}
