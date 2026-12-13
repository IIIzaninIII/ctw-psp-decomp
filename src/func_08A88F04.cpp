#include "types.h"

typedef struct { u8 pad[0xc]; u16 d[0x40]; u16 e[0x40]; } S;
u16 func_08A88F04(S* p, s32 v) { for (u32 i = 0; i < 0x40; i++) { if (p->e[i] == 0xffff) { p->e[i] = v; return p->d[i]; } } return 0; }
