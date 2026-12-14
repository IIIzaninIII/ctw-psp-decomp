#include "globals.h"
typedef struct { s32 v; } W;
typedef struct { u8 pad[0x38]; W a; W b; u8 pad2[0xE]; s16 f; u8 pad3[0x48]; s16 g; } S;
void func_08812D14(S *s, W *a, W *b, u32 *c, s32 *d)
{
  s16 new_var;
  *a = s->a;
  *b = s->b;
  new_var = s->g;
  *d = (s16) ((s32) new_var);
  *c = ((u32) (s->f & 0x1C0)) >> 6;
}
