#include "globals.h"
typedef struct { u16* buf; u32 cap; } B;
void func_08A8631C(B *out, B *b, u16 *src, u32 max)
{
  u16 c;
  u16 *d = b->buf;
  u32 n = b->cap;
  u32 m = max;
  u16 *end;
  ;
  n = (m < n) ? (m) : (n);
  end = (d + n) - 1;
  while (((*src) != 0) && (d < end))
  {
    *(d++) = *(src++);
    c = *src;
  }

  *d = 0;
  *out = *b;
}
