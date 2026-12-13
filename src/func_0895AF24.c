#include "types.h"

typedef struct { u8 pad[0x7c]; s32 f; } S;
void func_0895AF24(S* p) { p->f = p->f == 5 ? 6 : 5; }
