#include "globals.h"
typedef struct { s32 a; u8 f; u8 g; u8 id; u8 mask; } E;
typedef struct { u8 p[4]; s32 v[0x18]; E e[24]; u8 dirty; } S;
void func_088698C8(S* s, s32 id, s32 bit) {
    {
        u32 i;
        for (i = 0; i < 24; i++) {
            if (s->e[i].a != 0 && s->e[i].id == id && ((s->e[i].mask >> bit) & 1) && s->e[i].g == 0)
                s->e[i].f = 1;
        }
    }
    s->dirty = 1;
    s->v[id] = bit;
}
