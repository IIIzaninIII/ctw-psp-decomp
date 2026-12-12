#include "types.h"

typedef struct { u8 pad[0x23C]; u8 f; } S_0899AB90;

void func_0899AB90(S_0899AB90* p, s32 v) {
    p->f = v;
}
