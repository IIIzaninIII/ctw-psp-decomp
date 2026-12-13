#include "types.h"

typedef struct { u8 pad[0x76]; u8 v; } S;
void func_08A74CD8(S* p, u8 a);
void func_08A731C4(S* p, u8 a) { p->v = a; func_08A74CD8(p, a); }
