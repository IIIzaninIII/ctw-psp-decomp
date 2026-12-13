#include "globals.h"

typedef struct { u8 pad[0x228]; u32 lo : 1; u32 v : 5; } S;
u32 func_089D7B1C(void* m, S* p);
void func_0899C970(S* p) { p->v = func_089D7B1C(&D_08C10948, p); }
