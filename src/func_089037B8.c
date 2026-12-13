#include "types.h"

typedef struct { u8 pad[0x28]; void* q; u8 pad2[4]; s32 v; } S;
void func_088DD378(void* q);
s32 func_089037B8(S* p) { if (p->v != 0) { return 4; } func_088DD378(p->q); return 1; }
