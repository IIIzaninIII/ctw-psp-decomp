#include "types.h"

typedef struct { u8 pad[0x74]; u8 sub[0xaf0]; s32 a; s32 b; } S;
void func_0882A288(void* p);
void func_08828D14(S* p);
void func_088286E0(S* p) { p->b = 0; p->a = 0; func_0882A288(p->sub); func_08828D14(p); }
