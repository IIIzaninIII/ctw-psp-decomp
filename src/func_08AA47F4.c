#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; } S;
static inline void setF(S* p, u8 on) { if (on) { p->f |= 8; } else { p->f &= ~8; } }
void func_08AA47F4(S* p, u8 on) { setF(p, on); }
