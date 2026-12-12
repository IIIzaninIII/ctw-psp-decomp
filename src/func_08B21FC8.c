#include "types.h"

typedef struct { u8 pad0[0xC4]; u32 f; } S_08B21FC8;

void func_08B21FC8(S_08B21FC8* p) {
    p->f = 6;
}
