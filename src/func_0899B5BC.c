#include "types.h"

typedef struct { u8 pad[0x245]; u8 a:3; } S;
void func_0899B5BC(S* p, u32 v) { p->a = (u8)(v / 20); }
