#include "types.h"

typedef struct { s32 a[6]; s32 b[6]; s32 c[6]; s32 d[6]; u8 pad[4]; s32 e; u8 f; } S;
extern "C" void func_0891F244(S* p) {
    for (s32 i = 0; i < 6; i++) { p->a[i] = -1; p->b[i] = 0; }
    for (s32 i = 0; i < 6; i++) { p->c[i] = 0; p->d[i] = 0; }
    p->e = 0;
    p->f = 0;
}
