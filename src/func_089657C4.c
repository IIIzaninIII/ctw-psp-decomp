#include "types.h"

typedef struct { s32 a; s32 b; u8 pad[0x18]; } E;
typedef struct { u8 pad[0x2c]; E e[95]; u8 pad2[0xc20 - 0x2c - 95 * 32]; u8 n; } S;
s32 func_089657C4(S* p, s32 a, s32 b) { u8 n = p->n; p->e[n].a = a; p->e[n].b = b; p->n = n + 1; return 1; }
