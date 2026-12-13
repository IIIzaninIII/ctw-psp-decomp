#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*, s16); } VE;
typedef struct { u8 pad[0x60]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
O* func_08A11A48(void* p);
s32 func_08A39AF4(void* q, s32 a) { O* p = func_08A11A48(q); VE* e = &p->vt->e; e->f((u8*)p + e->off, (s16)a); return 1; }
