#include "types.h"

typedef struct { s32 a; u8 c, d, b, e; } E;
typedef struct { u8 pad[0x64]; E e[24]; } S;
void func_08869888(S* p, s32 v) { for (u32 i = 0; i < 24; i++) { if (p->e[i].a == v) { p->e[i].a = 0; p->e[i].b = 0; p->e[i].e = 0; p->e[i].c = 0; p->e[i].d = 0; break; } } }
