#include "types.h"

extern "C" {
#include "globals.h"
void func_08A98A1C(void*, s16);
void func_08A98B50(void*, s16, s32);
void func_08A98878(void*);
typedef struct { u8 pad[0x434]; s16 v; u8 pad2[0xa]; s32 w; u8 pad3[0x11]; u8 f; } S;
void func_08A98230(S* p, s32 a) { p->v = a; func_08A98A1C(p, p->v); if (p->f == 0) { func_08A98B50(p, p->v, p->w); func_08A98878(p); } }
}
