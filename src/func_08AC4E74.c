#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x1ac]; u8 m[0x80]; s32 g; } S;
void* func_08AC4E74(S* p) { if (D_08C0D938.f_2DE8 == 0) { p->g = -1; } return p->m; }
