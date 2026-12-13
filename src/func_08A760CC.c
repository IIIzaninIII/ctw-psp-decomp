#include "types.h"

typedef struct { u8 pad0[0x1C]; s32 f; } S_08A760CC;

void func_08A760CC(S_08A760CC* p) {
    p->f -= 1;
}
