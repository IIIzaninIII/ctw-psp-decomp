#include "types.h"

typedef struct { s16 off; s16 pad; void* (*f)(void*); } VE;
typedef struct { u8 pad[0x148]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
void func_0881B684(void* q, s32 a);
void func_0899AB08(O* p, s32 a) { VE* e = &p->vt->e; func_0881B684(e->f((u8*)p + e->off), a); }
