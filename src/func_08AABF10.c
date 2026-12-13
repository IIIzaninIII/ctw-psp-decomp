#include "globals.h"

typedef struct { u8 pad[0x38c]; u32 lo : 4; u32 v : 5; } S;
u32 func_089D7BE0(void* m, S* p);
void func_08AABF10(S* p) { p->v = func_089D7BE0(&D_08C10948, p); }
