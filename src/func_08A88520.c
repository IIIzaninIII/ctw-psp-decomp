#include "globals.h"
typedef struct { s32 a; s32 b; s16 c; s16 x : 15; s16 y : 1; void* p; s32 d; s32 e; } S;
S *func_08A88520(S *s)
{
  u8 *new_var4;
  u8 (*new_var2)[];
  u8 *new_var3;
  S *new_var;
  s->a = -1;
  s->b = -1;
  s->x = 0;
  s->c = 0;
  new_var2 = &D_08B8534C;
  s->y = 0;
  new_var4 = *new_var2;
  new_var3 = new_var4;
  s->p = new_var3;
  new_var = s;
  new_var->d = 0;
  new_var->e = 0;
  return new_var;
}
