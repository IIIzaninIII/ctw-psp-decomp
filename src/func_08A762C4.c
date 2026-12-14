#include "globals.h"
typedef struct { u8 p[0x18]; u8 on; u8 q[0x0F]; u32 a; u32 b; u8 r[0x15]; u8 f; } S;
s32 func_08A762C4(S* s) {
    if (!s->on) return 0;
    if (s->f) return 1;
    if (s->a - s->b >= 0x5DD) return 1;
    return 0;
}
