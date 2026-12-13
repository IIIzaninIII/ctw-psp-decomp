#include "types.h"

typedef struct { u8 pad[0x64]; s32 a; u8 pad2[2]; u8 b; u8 c; } E0;
typedef struct { s32 a; u8 pad[2]; u8 b; u8 c; } E;
typedef struct { u8 pad[0x64]; E e[24]; } S;
void func_088694EC(S* p) { u32 i; for (i = 0; i < 24; i++) { p->e[i].a = 0; p->e[i].b = 0; p->e[i].c = 0; } }
