#include "types.h"

extern "C" {
#include "globals.h"
void func_08A6E7EC(void*, s32, s32);
typedef struct { s32 x; s32 y; u8 pad[8]; void* a; void* b[4]; void* c; } S;
void func_08A61618(S* p, s32 x, s32 y) { p->x = x; p->y = y; func_08A6E7EC(p->a, x, y); for (u32 i = 0; i < 4; i++) func_08A6E7EC(p->b[i], x + 0x12, y); if (p->c != 0) func_08A6E7EC(p->c, x + 0xa, y); }
}
