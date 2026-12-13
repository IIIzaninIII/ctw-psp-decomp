#include "types.h"

typedef struct { u8 pad[0x1c0]; u8 sub[0x234]; u16 v; } S;
u16 func_08AB7E04(void* p);
u16 func_08AAA488(S* p) { if (p->v != 0xffff) { return p->v; } return func_08AB7E04(p->sub); }
