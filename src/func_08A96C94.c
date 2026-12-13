#include "types.h"

typedef struct { u8 pad[0x490]; u8 a; u8 b; u8 pad2[0xc]; u8 c; } S;
u8 func_08A96C94(S* p) { if (p->c) { return p->b; } return p->a; }
