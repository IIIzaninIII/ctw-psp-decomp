#include "types.h"

typedef struct { u8 pad[0x2830]; f32 f; } S_08A5E148;

void func_08A5E148(S_08A5E148* p, f32 v) {
    p->f = v;
}
