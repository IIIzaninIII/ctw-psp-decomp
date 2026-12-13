#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x168]; VE e; } VT;
typedef struct { s32 a; VT* vt; u8 pad[0x60]; s32* q; } S;
void func_08AC63F0(void* p, s32 a);
void func_088B14B8(S* p, s32 a) { if (*p->q != 0) { VE* e = &p->vt->e; e->f((u8*)p + e->off); } func_08AC63F0(&p->q, a); }
