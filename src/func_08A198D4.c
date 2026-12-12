#include "types.h"

typedef struct { u8 pad[0x10]; u32 f; } S_08A198D4;

void func_08A198D4(S_08A198D4* p, s32 v) {
    p->f = v;
}
