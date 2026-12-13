#include "types.h"

typedef struct { u8 a; u8 pad[7]; s16 b; s16 c; } S;
s32 func_08A86E64(u8 a);
void func_08A87BA4(S* p) { p->b = 0; p->c += func_08A86E64(p->a); }
