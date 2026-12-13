#include "types.h"

typedef struct { u8 pad[0x5b]; u8 f; u8 pad2[0x628]; u8 b; u8 pad3[3]; u8 a; } S;
static __inline u8 has(S* p) { return (p->f & 4) != 0; }
void func_08A7CE80(S* p) { if (has(p)) { p->a = 1; p->b = 100; } }
