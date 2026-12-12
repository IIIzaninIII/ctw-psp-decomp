#include "types.h"

typedef struct { u8 pad[0x38]; u32 f; } S_08A7B2CC;

void func_08A7B2CC(S_08A7B2CC* p, s32 v) {
    p->f = v;
}
