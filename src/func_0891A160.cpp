#include "types.h"

struct O { u8 pad[8]; virtual ~O(); };
typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0xe0]; VE e; } VT;
struct S { u8 pad[0xa0]; VT* vt; O* o; };
void func_0891A160(S* p) { if (p->o != 0) { delete p->o; p->o = 0; } VE* e = &p->vt->e; e->f((u8*)p + e->off); }
