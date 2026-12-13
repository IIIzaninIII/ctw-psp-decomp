#include "types.h"

typedef struct { s32 a[4]; s32 b[3]; s32 c[3]; s32 d[3]; s32 e; u8 f; } S;
void func_08AA4080(S* p) { p->e = 0; p->f = 0; p->a[3] = 0; p->a[2] = 0; p->a[1] = 0; p->a[0] = 0; p->b[2] = 0; p->b[1] = 0; p->b[0] = 0; p->c[2] = 0; p->c[1] = 0; p->c[0] = 0; p->d[2] = 0; p->d[1] = 0; p->d[0] = 0; }
