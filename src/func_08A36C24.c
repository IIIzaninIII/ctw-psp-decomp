#include "types.h"

typedef struct { u8 pad[0x38]; u32 n; void** v; } S;
void* func_08A36C24(S* p, s32 i) { if (i >= 0 && (u32)i < p->n && p->v[i] != 0) { return p->v[i]; } return 0; }
