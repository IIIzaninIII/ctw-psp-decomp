#include "globals.h"
typedef struct { u8 p[8]; s32 key; u8 q[2]; u16 next; } E;
typedef struct { u8 p[0xA8]; u16* hash; E* e; u16 free; } S;
E* func_089F86D4(S* s, s32 key) {
    u32 h = key & 0x7FF;
    u16 old = s->hash[h];
    u16 i = s->free;
    E* e = &s->e[i];
    s->free = e->next;
    e->next = old;
    s->e[i].key = key;
    s->hash[h] = i;
    return &s->e[i];
}
