#include "types.h"

typedef struct { u8 c, a, b; u8 pad[0x15]; s32 d; u8 pad2[8]; } E;
typedef struct { s16 a, b; u8 c, d; u8 pad[2]; s32 e; u8 pad2[0x30]; E x[5]; s32 f; } S;
void func_08A975B8(S* p) {
    s32 i;
    for (i = 0; i < 5; i++) { p->x[i].d = 0; p->x[i].a = 0; p->x[i].b = 0; p->x[i].c = 0; }
    p->b = 0; p->a = 0; p->d = 0; p->c = 0; p->f = 0; p->e = 0;
}
