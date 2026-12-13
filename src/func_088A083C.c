#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, u8, s32); } VE;
typedef struct { u8 pad[0x48]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
void func_088A083C(O* p, u8 a) { VE* e = &p->vt->e; e->f((u8*)p + e->off, a, 0); }
