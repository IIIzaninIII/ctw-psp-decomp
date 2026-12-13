#include "globals.h"

typedef struct { u8 pad[0x228]; u32 f; } S;
void func_089D7CAC(void* m, S* p, u32 a);
void func_0899C9BC(S* p) { func_089D7CAC(&D_08C10948, p, (p->f & 0x3e) >> 1); p->f |= 0x3e; }
