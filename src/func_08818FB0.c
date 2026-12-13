#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s32, s32, s32); } VE;
typedef struct { u8 pad[0x170]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
void func_08818FB0(void* q, O* p, s32 a, s32 b) { VE* e = &p->vt->e; e->f((u8*)p + e->off, a, b, 0); }
