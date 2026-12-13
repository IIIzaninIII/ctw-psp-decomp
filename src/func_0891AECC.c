#include "types.h"

typedef struct { u8 pad[0x214]; u8 v; } S;
void func_0891B84C(S* p);
s32 func_0891AECC(S* p) { func_0891B84C(p); p->v = 0; return 1; }
