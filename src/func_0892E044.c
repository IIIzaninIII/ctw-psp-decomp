#include "types.h"

typedef struct { u8 pad[0x40]; s32 a; u8 pad2[1]; u8 b; } S;
void func_0892E044(S* p) { p->a = 0x280000; p->b = 0; }
