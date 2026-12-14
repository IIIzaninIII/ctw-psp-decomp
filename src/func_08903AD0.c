#include "globals.h"
s32 func_08903AD0(u16 c, u8 *o)
{
  int two_bytes;
  s32 hi;
  s32 lo;
  if (c >= 0x80)
  {
    two_bytes = c < 0x800;
    hi = c >> 6;
    lo = (c & 0x3F) | 0x80;
    if (two_bytes)
    {
      o[0] = hi | 0xC0;
      o[1] = lo;
      return 2;
    }
  }
  else
  {
    o[0] = c;
    return 1;
  }
  o[0] = (c >> 12) | 0xE0;
  o[1] = (hi & 0x3F) | 0x80;
  o[2] = lo;
  return 3;
}
