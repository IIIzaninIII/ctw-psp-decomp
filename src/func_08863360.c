#include "types.h"

typedef struct { u8 pad[0x440]; u8 sub[0x14]; s32 v; } S;
void func_088623EC(void* p, s32 v);
void func_08863360(S* p) { func_088623EC(p->sub, p->v); }
