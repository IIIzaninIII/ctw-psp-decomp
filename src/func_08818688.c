#include "types.h"

typedef struct { s16 off; s16 pad; s32 (*f)(void*); } VE;
typedef struct { u8 pad[0x38]; VE e; } VT;
typedef struct { u8 pad[0xc]; VT* vt; } O;
typedef struct { u8 pad[8]; O* o; } S;
s32 func_08818688(S* s) { if (s->o != 0) { O* p = s->o; VE* e = &p->vt->e; return e->f((u8*)p + e->off); } return 0; }
