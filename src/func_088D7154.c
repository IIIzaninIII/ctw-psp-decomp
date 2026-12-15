#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s32); } VE;
typedef struct { u8 pad[0x298]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
typedef struct { u8 pad[8]; O* o; } S;

void func_088D7154(S* s, s32 a) {
    O* p = s->o;
    VE* e = &p->vt->e;
    e->f((u8*)p + e->off, a);
}
