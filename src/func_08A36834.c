#include "types.h"

typedef struct { u8 pad[0x38]; u32 n; void** v; } S;
void func_08A596DC(void* p, s32 a);
void func_08A36834(S* p, s32 i) { if (i >= 0 && (u32)i < p->n && p->v[i] != 0) { func_08A596DC(p->v[i], 3); p->v[i] = 0; } }
