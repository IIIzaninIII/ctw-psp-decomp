#include "globals.h"
typedef struct { u8 x; u8 on; u8 pad[0x144]; s16 id; u8 p2[0x1A0 - 0x148]; u8 f; } S;
void func_08AC45C0(S* s, u8 v) { u8 x = v; if (s->id != -1) { s->on = 0; } else { if (x == 0 && s->on != 0) s->f = 1; s->on = v & 0xFF; } }
