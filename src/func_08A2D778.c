#include "types.h"

typedef struct { s16 off; s16 pad; void* (*f)(void*); } VE;
typedef struct { u8 pad[0x140]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
O* func_08A1196C(void* p);
void func_0881B574(void* q, s32 a, u8 b);
void func_08A2D778(void* p, s32 a, u8 b) { O* o = func_08A1196C(p); VE* e = &o->vt->e; func_0881B574(e->f((u8*)o + e->off), a, b); }
