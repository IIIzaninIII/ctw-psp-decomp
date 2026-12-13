#include "types.h"

typedef struct { u8 pad[0x24]; s32 a; s32 b; u8 d[0x19]; } S;
void func_08B10D94(void* d, void* s, s32 n);
void func_08A03408(S* p, s32 b, void* s) { p->b = b; func_08B10D94(p->d, s, 0x19); p->a = 1; }
