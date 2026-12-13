#include "types.h"

typedef struct { u8 pad[0x40]; void* v; } S;
void func_08B351E4(void* v, s32 a, s32 b);
void func_0884B000(S* p) { func_08B351E4(p->v, 0, 0); }
