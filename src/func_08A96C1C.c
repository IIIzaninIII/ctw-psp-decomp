#include "types.h"

typedef struct { u8 pad[0x490]; u8 a; u8 b; u8 pad2[0xc]; u8 c; } S;
void func_08A96C1C(S* p) { if (p->c) { p->b--; } else { p->a--; } }
