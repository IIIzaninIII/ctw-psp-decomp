#include "types.h"

typedef struct { s32 a, b; s16 c; u8 x[2]; u16 d[0x40]; u16 e[0x40]; } S;
S* func_08A88C6C(S* p) { u32 i; p->a = -1; p->b = -1; p->c = 0; for (i = 0; i < 0x40; i++) { p->e[i] = 0xffff; p->d[i] = 0; } return p; }
