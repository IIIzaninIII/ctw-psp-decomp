#include "types.h"

typedef struct { u8 pad[0xe0]; s32 a[4]; } S;
s32 func_088561D0(S* p, s32 v) { for (u32 i = 0; i < 4; i++) { if (p->a[i] == 0) { p->a[i] = v; return 1; } } return 0; }
