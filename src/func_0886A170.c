#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x20]; VE e; } VT;
typedef struct { u8 pad[0xc]; VT* vt; } O;
void func_08AC6674(O* p, s32 a, s32 b);
void func_0886A170(O* p) { VE* e = &p->vt->e; e->f((u8*)p + e->off); func_08AC6674(p, 0, 0); }
