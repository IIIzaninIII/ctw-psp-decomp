#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x68]; VE e; } VT;
typedef struct { u8 pad[0x16c]; VT* vt; } O;
void func_0886F3A0(O** pp) { O* p = *pp; VE* e = &p->vt->e; e->f((u8*)p + e->off); }
