#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s32); } VE;
typedef struct { u8 pad[0x18]; VE e; } VT;
typedef struct { s32 a; s32 b; VT* vt; } O;
void func_08A7F408(void* q, O* p, s32 a) { VE* e = &p->vt->e; e->f((u8*)p + e->off, a); }
