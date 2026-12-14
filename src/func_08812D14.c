#include "globals.h"
typedef struct { s32 v; } W;
typedef struct { u8 pad[0x38]; W a; W b; u8 pad2[0xE]; s16 f; u8 pad3[0x48]; s16 g; } S;
void func_08812D14(S *s, W *a, W *b, u32 *c, s32 *d)
{
  s16 g;
  *a = s->a;
  *b = s->b;
  g = s->g;
  *d = (s16) ((s32) g);
  *c = ((u32) (s->f & 0x1C0)) >> 6;
}
