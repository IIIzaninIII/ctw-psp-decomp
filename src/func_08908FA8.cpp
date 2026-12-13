#include "types.h"

extern "C" {
#include "globals.h"
s32 func_0890C4D0(void*, void*, u16, s32, s32);
s32 func_08902218(void);
typedef struct { void* a; u16 b; u16 pad; void* c; u8 pad2[0x7c]; s32 r; } S;
s32 func_08908FA8(S* p, s32 x, s32 y) { if (func_0890C4D0(p->c, p->a, p->b, x, y) == 0) return 0; p->r = func_08902218(); return 1; }
}
