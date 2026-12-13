#include "types.h"

typedef struct { u8 pad[0x3c]; u8 v; } S;
void func_08921EF0(S* p);
void func_08921EF8(S* p) { if (p->v != 0) { p->v = 0; func_08921EF0(p); } }
