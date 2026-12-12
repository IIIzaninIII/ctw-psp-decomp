#include "types.h"

typedef struct { u8 pad0[0x4E4]; u8 f; } S_088642CC;

void func_088642CC(S_088642CC* p, u8 v) {
    p->f = v;
}
