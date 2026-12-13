#include "types.h"

typedef struct { u8 pad[0x80]; u8 a; u8 pad2[3]; s32 b; } S;
void func_0884ACD8(S* p);
S* func_0884A054(S* p) { func_0884ACD8(p); p->a = 0; p->b = 0; return p; }
