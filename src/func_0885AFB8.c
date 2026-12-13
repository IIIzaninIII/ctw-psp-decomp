#include "globals.h"

typedef struct { s32 a, b, c, d; } V;
typedef struct { u8 pad[0xa0]; void* vt; s32 x; } S;
void func_08AE1328(S* p, u8 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_0885B0C4(S* p, s32 c, s32 b, u8 d);
void func_0885B168(S* p, s32 a, s32 b);
S* func_0885AFB8(S* p, u8 a, s32 b, V* v, s32 c, s32 d, u8 e) { func_08AE1328(p, a, b, v->a, v->b, v->c, v->d, 1); p->vt = D_08B6D420; p->x = 0; func_0885B0C4(p, c, d, e); func_0885B168(p, v->a, v->b); return p; }
