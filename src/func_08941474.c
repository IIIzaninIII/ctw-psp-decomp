#include "types.h"

typedef struct { u8 pad0[0x95]; u8 f; } S_08941474;

void func_08941474(S_08941474* p, u8 v) {
    p->f = v;
}
