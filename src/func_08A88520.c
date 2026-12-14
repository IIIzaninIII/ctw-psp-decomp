#include "globals.h"
typedef struct { s32 a; s32 b; s16 c; s16 x : 15; s16 y : 1; void* p; s32 d; s32 e; } S;
S *func_08A88520(S *s)
{
  u8 *p0;
  u8 (*tab)[];
  u8 *p1;
  S *t;
  s->a = -1;
  s->b = -1;
  s->x = 0;
  s->c = 0;
  tab = &D_08B8534C;
  s->y = 0;
  p0 = *tab;
  p1 = p0;
  s->p = p1;
  t = s;
  t->d = 0;
  t->e = 0;
  return t;
}
