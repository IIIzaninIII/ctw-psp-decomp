#include "globals.h"

typedef struct { u8 pad[0x2DF8]; u32 v; } S_0884E7DC;
s32 func_08B10220(s32 x);
void func_0884A3F8(void* g, u32 v);

void func_0884E7DC(S_0884E7DC* s, u32 x) {
    if (func_08B10220(x - s->v) < 3) s->v = x;
    else if (x < s->v) s->v -= 2;
    else if (s->v < x) s->v += 2;
    func_0884A3F8(&D_08C11058, s->v);
}
