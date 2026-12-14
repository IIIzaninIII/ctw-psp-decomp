#include "globals.h"
typedef struct { u8 pad[0x48]; u32 f; } O;
typedef struct { O* o; u8 pad[0x1F]; u8 v; } S;
void func_08ACA5C4(S* s, u8 v) { if (v == 0 || !(u8)((s->o->f & 2) != 0)) s->v = v; }
