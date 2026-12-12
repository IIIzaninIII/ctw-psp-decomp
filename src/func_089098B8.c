#include "types.h"

typedef struct { u8 pad[0x30]; u32 f; } S_089098B8;

void func_089098B8(S_089098B8* p, s32 v) {
    p->f = v;
}
