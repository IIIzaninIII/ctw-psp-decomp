#include "types.h"

typedef struct { u8 pad[0x160]; f32 f; } S_08A9DF60;

void func_08A9DF60(S_08A9DF60* p, f32 v) {
    p->f = v;
}
