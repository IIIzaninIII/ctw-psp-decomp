#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, u16); } VE;
typedef struct { u8 pad[0x18]; VE e; } VT;
typedef struct { s32 a; s32 b; VT* vt; } O;
typedef struct { u8 pad[0x74]; O* o; } S;
void func_089E3F98(S* s, u16 a) { O* p = s->o; VE* e = &p->vt->e; e->f((u8*)p + e->off, a); }
