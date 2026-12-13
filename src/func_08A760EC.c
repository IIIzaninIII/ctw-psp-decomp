#include "types.h"

typedef struct { u8 pad0[0x20]; s32 f; } S_08A760EC;

void func_08A760EC(S_08A760EC* p) {
    p->f -= 1;
}
