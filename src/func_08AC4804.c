#include "types.h"

typedef struct { u8 pad0[0x140]; u8 f; } S_08AC4804;

void func_08AC4804(S_08AC4804* p, u8 v) {
    p->f = v;
}
