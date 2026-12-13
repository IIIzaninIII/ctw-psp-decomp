#include "types.h"

typedef struct { u8 pad[0x78]; s32 a; s32 b; u8 pad2[0x3c]; void* q; } S;
void func_08AE1ED0(void* q);
void func_0895AF78(S* p) { p->b = 6; p->a = 6; func_08AE1ED0(p->q); }
