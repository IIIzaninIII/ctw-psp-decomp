#include "globals.h"

typedef struct { u8 pad[0x38c]; u32 f; } S;
void func_089D7D40(void* m, S* p, u32 a);
void func_08AABF5C(S* p) { func_089D7D40(&D_08C10948, p, (p->f & 0x1f0) >> 4); p->f |= 0x1f0; }
