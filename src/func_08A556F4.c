#include "globals.h"
typedef struct { u8 pad[0x11]; s8 f; } S;
void func_08AA5324(s32, u8, s32, u8);
void func_08A556F4(S* s, s32 m, s32 c) { u8 o = s->f; u8 n = o | (m & 0xF); s->f = n; func_08AA5324(c, n, c, o); }
