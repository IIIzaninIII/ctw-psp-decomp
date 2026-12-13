#include "types.h"

typedef struct { s32 a; u8 pad[0xc]; s32 x, y, z; u8 p2[0x10]; } E;
typedef struct { u8 pad[0x34c]; E e[1]; } S;
void func_08828718(S* p, s32 i, s32* a, s32* o) { E* e = &p->e[i]; *a = e->a; o[0] = e->x; o[1] = e->y; o[2] = e->z; }
