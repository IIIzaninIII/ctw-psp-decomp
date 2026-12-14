#include "globals.h"
typedef struct { u8 pad[0xC]; u8 fl; u8 p1[3]; s32 a; s32 b; s32 d; s16 e; s16 f; s32 c; s16 g; s16 h; } S;
void func_08A59014(S *s)
{
  s->a = 0;
  s->b = 0;
  s->c = 0;
  s->d = 0;
  s->e = 1;
  s->f = 0;
  s->fl = 0;
  s->fl |= 4;
  s->g = 0xFF;
  s->h = 1;
}
