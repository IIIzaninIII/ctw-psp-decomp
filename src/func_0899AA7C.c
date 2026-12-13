#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x2f8]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
void func_0899AA7C(O* p) { VE* e = &p->vt->e; e->f((u8*)p + e->off); }
