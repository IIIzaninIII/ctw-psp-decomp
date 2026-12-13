#include "types.h"

typedef struct { s16 a, b; } V;
typedef struct { u8 pad[0xb4]; V v; V w; u8 pad2[0x18]; s16 d, c; s32 b, a; u8 pad3[0xf]; u8 e; } S;
void func_08A53404(S* p) { p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->e = 0; p->w = p->v; }
