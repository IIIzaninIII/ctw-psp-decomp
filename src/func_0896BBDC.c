#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x10]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
void func_0896BBDC(void* q, O** pp) { O* p = *pp; if (p != 0) { VE* e = &p->vt->e; e->f((u8*)p + e->off); } }
