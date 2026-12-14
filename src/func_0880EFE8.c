#include "globals.h"
typedef struct { u8 pad[0xB]; u8 next; u8 pad2[0x18 - 0xC]; } E;
typedef struct { E e[64]; u8 head; u8 cnt; } S;
static __inline E* get(S* s, u8 i) { return &s->e[i]; }
u8 func_0880EFE8(S* s) { u8 i = s->head; s->head = get(s, i)->next; get(s, i)->next = 0xFF; s->cnt++; return i; }
