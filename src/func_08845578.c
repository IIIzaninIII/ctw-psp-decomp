#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x18]; VE e; } VT;
typedef struct { u8 pad[0xc]; VT* vt; u8 pad2[0x20]; s32 v; } O;
void func_08845578(O* p) { VE* e = &p->vt->e; e->f((u8*)p + e->off); p->v = 0; }
