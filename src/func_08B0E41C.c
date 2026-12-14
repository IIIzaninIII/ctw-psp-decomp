#include "globals.h"
extern void func_08B0F26C(void);
extern void func_08B0F2C4(void);
extern void func_08B0F358(void);
extern void func_08B0F3B4(void);
typedef struct S { s32 a; s32 b; s32 c; s16 x; s16 y; s32 d; u8 p[4]; s32 e; struct S* self; void* f0; void* f1; void* f2; void* f3; u8 q[0x54 - 0x30]; s32 g; } S;
void func_08B0E41C(S* s, s32 x, s32 y, s32 g) { s->a = 0; s->b = 0; s->c = 0; s->x = x; s->y = y; s->d = 0; s->e = 0; s->self = s; s->f0 = func_08B0F26C; s->f1 = func_08B0F2C4; s->f2 = func_08B0F358; s->f3 = func_08B0F3B4; s->g = g; }
