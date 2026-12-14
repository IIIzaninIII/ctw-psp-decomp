#include "globals.h"

typedef struct { u8 pad[0x14]; u32 flags; } S_08A88A20;
s32 func_089F80C8(void* g, s32 x, s32 n);
void func_089F7700(void* g, s32 x);
void func_08A890D4(void* g, s32 x);

static __inline u8 has(s32 x) { return func_089F80C8(D_08C109E0, x, 0) != 0; }

void func_08A88A20(S_08A88A20* s, s32 x) {
    if (has(x) && !(s->flags & 0x10)) func_089F7700(D_08C109E0, x);
    else func_08A890D4(D_08C11138, x);
}
