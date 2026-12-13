#include "types.h"

typedef struct { u8 pad[0x8d0]; void* v; } S;
void func_08B3522C(void* v, s32 a);
void func_08ADF514(S* p) { func_08B3522C(p->v, 1); }
