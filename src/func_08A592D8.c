#include "types.h"
typedef struct {
    u8 pad[4];
    u8 flags;
    u8 pad5[3];
    s32 f_8;
    s8 f_c, f_d;
    u8 pad_e[2];
    s32 f_10;
} S_08A592D8;
void func_08A592D8(S_08A592D8 *p)
{
  p->f_10 = 0;
  p->f_d = 0;
  p->f_c = 0;
  p->f_8 = -1;
  p->flags = 0;
  p->flags |= 4;
}
