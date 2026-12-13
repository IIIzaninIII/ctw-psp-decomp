#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x88]; VE e; } VT;
typedef struct { u8 pad[0xc]; VT* vt; } O;
typedef struct { u8 pad[8]; O* o; } S;
void func_088187E4(S* s) { O* p = s->o; if (p != 0) { VE* e = &p->vt->e; e->f((u8*)p + e->off); } }
