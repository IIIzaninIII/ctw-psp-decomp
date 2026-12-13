#include "types.h"

typedef struct { u8 pad[0x48]; void* q; } S;
s32 func_08A6FC74(void* q);
void func_08A6EE00(S* p);
void func_08A6EF6C(S* p) { if (func_08A6FC74(p->q) != 0) { func_08A6EE00(p); } }
