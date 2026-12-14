#include "globals.h"
typedef struct { s32 id; void* owner; } K;
typedef struct { u8 p[8]; s32* a; s32* b; } S;
s32 func_088F0FE8(s32 u, S *s, K *k)
{
  s32 *new_var;
  K *new_var2;
  new_var = s->a;
  new_var2 = k;
  if (((unsigned int) (new_var != 0)) && (new_var2->id == (*s->a)))
  {
    new_var2->owner = s;
    return 0;
  }
  if ((s->b != 0) && (new_var2->id == (*s->b)))
  {
    new_var2->owner = s;
    return 0;
  }
  return 1;
}
