#include "types.h"

typedef struct { u8 pad0[0x20]; s32 f; } S_08A760DC;

void func_08A760DC(S_08A760DC* p) {
    p->f += 1;
}
