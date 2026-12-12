#include "types.h"

typedef struct { u8 pad[0x54]; u32 f; } S_089098A0;

u32 func_089098A0(S_089098A0* p) {
    return p->f;
}
