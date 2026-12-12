#include "types.h"

typedef struct { u8 pad[0x10]; f32 f; } S_08A8BC90;

void func_08A8BC90(S_08A8BC90* p, f32 v) {
    p->f = v;
}
