#include "globals.h"
typedef struct { u8 pad[0xB]; u8 next; u8 pad2[0x18 - 0xC]; } E;
typedef struct { E e[64]; u8 head; u8 cnt; } S;
static __inline E* get(S* s, u8 i) { return &s->e[i]; } void func_0880F15C(S* s, u8 i) { get(s, i)->next = s->head; s->head = i; s->cnt--; }
