#include "types.h"

typedef struct { s32 x; u8* b; u8 pad[4]; s32 c, d; u8 pad2[0xc]; s32 e; } S;
void func_088D986C(S* p) { p->c = 0; p->d = 0; if (p->e == 0) { *p->b = 0; } }
