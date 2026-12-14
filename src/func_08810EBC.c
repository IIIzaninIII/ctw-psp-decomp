#include "globals.h"
typedef struct { s32 v; } W;
typedef struct { s16 a; s16 f : 2; s16 pad : 14; s32 b; s32 c; W d; s32 e; s32 h; s32 z; s32 k; u8 on; } S;
S *func_08810EBC(S *s, W *d, s32 *e, s32 k)
{
  int new_var;
  s->a = 0;
  s->f = 3;
  *((W *) (&s->d)) = *d;
  new_var = 1;
  s->e = e[0];
  s->h = e[1];
  s->z = 0;
  s->k = k;
  s->on = new_var;
  s->b = 0;
  s->c = 0;
  s->f = 3;
  s->a = 0;
  return s;
}
