#include "types.h"

typedef struct { u8 pad[0x4c0]; u8 sub[0x580]; void* v; } S;
void func_08A7EA6C(void);
void func_08AE1A24(void* p, s32 a, void* b);
void func_08A7E634(S* p) { p->v = (void*)func_08A7EA6C; func_08AE1A24(p->sub, 1, (void*)func_08A7EA6C); }
