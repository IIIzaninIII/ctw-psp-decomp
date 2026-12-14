#include "globals.h"
typedef struct { u8 pad[0x8C]; u16 f; } S;
void func_08A63F00(S*, s32, u16);
void func_08A62EBC(S* s, s32 m) { u16 o = s->f; s32 n = o | m; s->f = n; func_08A63F00(s, n, o); }
