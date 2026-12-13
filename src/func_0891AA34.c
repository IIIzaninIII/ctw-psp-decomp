#include "types.h"

typedef struct { u8 pad[0x3c]; u8 a; u8 b; } S;
void func_0891AB50(S* p, u8 a, u8 b);
void func_0891AA34(S* p, u8 a, u8 b) { p->a = a; p->b = b; func_0891AB50(p, a, b); }
