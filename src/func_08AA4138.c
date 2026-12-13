#include "types.h"

typedef struct { u8 pad[0x10]; s32 a, b, c; } S;
typedef struct { u8 pad[0x14]; s32 a, b, c; } D;
void func_089E2238(S* p, D* d);
void func_08AA4138(S* p, D* d) { func_089E2238(p, d); d->a = p->a; d->b = p->b; d->c = p->c; }
