#include "types.h"

typedef struct { u8 pad[0x74]; u8 sub[0x18]; s32 v; } S;
s32 func_08A10F54(void* p);
void func_08A306F8(void* p, s32 a);
void func_0895598C(S* p) { p->v = 3; if (func_08A10F54(p->sub) != 0) { func_08A306F8(p->sub, 13); func_08A306F8(p->sub, 16); } }
