#include "types.h"

typedef struct { u8 pad[0x18]; s32 v; } S;
void func_0881CA94(void* p);
void func_0881BA70(S* p, s32 i) { func_0881CA94((u8*)p + i * 8); p->v = i; }
