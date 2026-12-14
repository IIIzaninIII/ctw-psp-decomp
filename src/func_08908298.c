#include "globals.h"
typedef struct { u8* buf; s32 u; s32 pos; } W;
void func_08908298(W *w, s32 x)
{
  s32 *pp = &w->pos;
  u16 v = x;
  s32 i;
  w->buf[(*pp)++] = (v >> 8) & 0xFF;
  i = (*pp)++;
  w->buf[i] = v & 0xFF;
}
