#include "types.h"

typedef struct { s32 x, y, z; } V;
typedef struct { u8 pad[0x2c]; u8 f; u8 q[3]; V a; V b; } S;
void func_088D0490(S* p, V* a, V* b) { p->f = 1; p->a.x = a->x; p->a.y = a->y; p->a.z = a->z; p->b.x = b->x; p->b.y = b->y; p->b.z = b->z; }
