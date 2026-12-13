#include "types.h"

typedef struct { u8 pad[0x38]; u8 a; u8 b; } S;
void func_0891AB3C(S* p, u8 a, u8 b) { p->b = b; p->a = a; }
