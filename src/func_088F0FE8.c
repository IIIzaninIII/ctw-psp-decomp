#include "globals.h"
typedef struct { s32 id; void* owner; } K;
typedef struct { u8 p[8]; s32* a; s32* b; } S;
s32 func_088F0FE8(s32 u, S *s, K *k)
{
  s32 *a;
  K *kk;
  a = s->a;
  kk = k;
  if (((unsigned int) (a != 0)) && (kk->id == (*s->a)))
  {
    kk->owner = s;
    return 0;
  }
  if ((s->b != 0) && (kk->id == (*s->b)))
  {
    kk->owner = s;
    return 0;
  }
  return 1;
}
