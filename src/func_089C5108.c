#include "types.h"

typedef struct { u8 pad[8]; s32 a, b, c, d; s16 e; u8 f; u8 g; } S;
void func_08AA3EEC(S* p);
void func_089C5108(S* p) { func_08AA3EEC(p); p->d = 0; p->c = 0; p->b = 0; p->a = 0; p->e = 0; p->f = 0; p->g = 0; }
