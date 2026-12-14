#include "globals.h"
typedef struct { u8 p[0x10]; s32 slot; } O;
typedef struct { u8 p[0x814]; O* o[0x800]; s32 n; } S;
void func_08A5E0F0(S *s, O *o)
{
  unsigned char new_var;
  s32 k = o->slot;
  if (k != (-1))
  {
    O *last = s->o[--s->n];
    s->o[k] = last;
    last->slot = k;
    s->o[s->n] = 0;
    new_var = 1;
    o->slot = -new_var;
  }
}
