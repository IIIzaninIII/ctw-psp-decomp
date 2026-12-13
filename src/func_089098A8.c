#include "types.h"

typedef struct { u8 pad0[0x54]; s32 a; s32 b; } S_089098A8;

s32 func_089098A8(S_089098A8* p) {
    return p->a - p->b;
}
