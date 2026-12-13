#include "types.h"

typedef struct { u16 pad[4]; u16 v; } R;
typedef struct { s32 a; u8 sub[0x2c]; R* r; } S;
R* func_08B1BF08(void* q, s32 a);
void func_08B1BE78(void* q, R* r, s32 a);
u16 func_08847E20(S* p) { p->r = func_08B1BF08(p->sub, p->a); func_08B1BE78(p->sub, p->r, p->a); return p->r->v; }
