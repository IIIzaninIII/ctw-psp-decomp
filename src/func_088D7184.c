#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s32, s32, u8); } VE;
typedef struct { u8 pad[0x298]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
typedef struct { u8 pad[0xc]; O* o; } S;
void func_088D7184(S* s, s32 a, s32 b, u8 c) { O* p = s->o; VE* e = &p->vt->e; e->f((u8*)p + e->off, a, b, c); }
