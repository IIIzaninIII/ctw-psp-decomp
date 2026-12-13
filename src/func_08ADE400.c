#include "types.h"

typedef struct { s32 v; u8 q[0x48]; } E;
typedef struct { u8 pad[0x2ec]; E e[0x13]; u8 p2[0x8e8 - 0x2ec - 0x13 * 0x4c]; s32 i; } S;
s32 func_08ADE400(S* p) { E* e; if (p->i == -1) { return 0; } e = &p->e[p->i]; return e->v; }
