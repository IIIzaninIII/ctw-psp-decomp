#include "globals.h"
typedef struct { u16* id; u8 p[4]; } E;
E *func_08A3E298(E *e, u16 *id)
{
  {
    u32 i;
    u16 v;
    for (i = 0; i < 6; i++)
    {
      v = *id;
      if (v == (*e[i].id))
      {
        return &e[i];
      }
    }

  }
  return 0;
}
