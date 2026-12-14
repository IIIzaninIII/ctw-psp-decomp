#include "globals.h"
typedef struct { u8 pad[0xB]; u8 next; u8 pad2[0x18 - 0xC]; } E;
typedef struct { E e[64]; u8 head; u8 cnt; } S;
static __inline E* get(S* s, u8 i) { return &s->e[i]; }
s32 func_0880F190(S* s, u8 v) { u8 i = s->head; while (i != 0xFF) { u8 c = i; if (c == v) return 1; i = get(s, i)->next; } return 0; }
