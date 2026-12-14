#include "globals.h"
typedef struct { u8 pad[0x47A]; u8 a; u8 pad2; s16 v; } S;
void func_08914970(S* s, u8 a, u8 b) { s16 v; s->a = a; v = 0; if (a) { v = b ? 1000 : 0; } s->v = v; }
