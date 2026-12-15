#include "globals.h"
typedef struct { s32 x, y, z; } V;
typedef struct { V a; V b; s32 c; s8 d; u8 q[3]; } E;
typedef struct { u8 p[0x708]; E e[5]; u8 r[0x7A8 - 0x708 - 5 * 0x20]; u8 n; } S;
void func_088F5B98(S* s, V* a, s32 c, s32 d, V* b) {
    V* p = &s->e[s->n].a;
    p->x = a->x;
    p->y = a->y;
    p->z = a->z;
    p = &s->e[s->n].b;
    p->x = b->x;
    p->y = b->y;
    p->z = b->z;
    s->e[s->n].c = c;
    {
        s8* pd = &s->e[s->n].d;
        *pd = d;
    }
    s->n++;
}
