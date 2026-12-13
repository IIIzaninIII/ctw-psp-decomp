#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x10]; VE e; } VT;
typedef struct { s32 a; s32 b; VT* vt; } O;
void func_089F04F0(void* q, O* p) { VE* e = &p->vt->e; e->f((u8*)p + e->off); }
