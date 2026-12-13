#include "types.h"

extern "C" {
#include "globals.h"
u32 func_089E8A8C(s32);
typedef struct { u8 pad[0xa0]; u16 v; } S;
void func_0889AB24(S* p) { u32 v = func_089E8A8C(300) + 150; if (v < p->v) p->v = v; }
}
