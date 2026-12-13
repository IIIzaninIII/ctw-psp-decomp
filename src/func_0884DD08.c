#include "types.h"

typedef struct { s32 x, y, z; } V3;
typedef struct { u8 pad[0x94]; V3 v; u8 pad2[0x20]; } E;
void func_0884DD08(E* p, s32 i, V3* v) { if (i == -1) { return; } V3* q = &p[i].v; q->x = v->x; q->y = v->y; q->z = v->z; }
