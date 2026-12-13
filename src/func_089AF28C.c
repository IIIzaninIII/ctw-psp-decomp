#include "types.h"

typedef struct { u8 pad[0x30]; s32 a, b, c; } Q;
typedef struct { u8 pad[0x100]; s32 a, b, c; } S;
void func_08852828(S* p, Q* q);
void func_089AF28C(S* p, Q* q) { func_08852828(p, q); p->a = q->a; p->b = q->b; p->c = q->c; p->b -= 0x2000; }
