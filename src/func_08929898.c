#include "types.h"

typedef struct { s32 a; void* q; u8 pad[0x198]; s32 x; s32 y; } S;
void func_08A6ED40(void* q, s32 x, s32 y);
void func_08929898(S* p, s32 x, s32 y) { if (p->q != 0) func_08A6ED40(p->q, x, y); p->x = x; p->y = y; }
