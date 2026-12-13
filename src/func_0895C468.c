#include "types.h"

typedef struct { u32 v; u8 pad[0xc]; } E;
typedef struct { u8 pad[0x24]; E e[1]; } S;
void func_0895C468(S* p, s32 i, u32 v) { u32 x = p->e[i].v; if (v < x || x == 0) { p->e[i].v = v; } }
