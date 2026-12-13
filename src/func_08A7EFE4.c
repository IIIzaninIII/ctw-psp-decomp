#include "types.h"

typedef struct { u8 pad[0x64c]; u8 v; } S;
void func_08A7E588(S* p, u8 a);
void func_08A7EFE4(S* p, u8 v) { p->v = v; func_08A7E588(p, p->v == 0); }
