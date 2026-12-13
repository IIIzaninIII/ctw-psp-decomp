#include "types.h"

typedef struct { u8 pad[0x90]; s32 a; s32 b; } S;
s32 func_08902218(void);
void func_0890A728(S* p) { if (p->a == 0) { p->a = 1; p->b = func_08902218(); } }
