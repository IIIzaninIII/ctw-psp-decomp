#include "types.h"

typedef struct { s16 off; s16 pad; void* (*f)(void*); } VE;
typedef struct { u8 pad[0x140]; VE e; } VT;
typedef struct { s32 a; VT* vt; u8 pad[0x132]; u8 sub[0xfe]; u8 x; u8 y; } S;
void* func_08999D20(S* p);
s32 func_08A8D6F8(void* q);
void func_08A8D410(void* q, u8 x, u8 y, s32 c);
void func_0881B890(void* r);
void func_08999EB8(S* p) { s32 o = func_08A8D6F8(func_08999D20(p)); func_08A8D410(p->sub, p->x, p->y, 1); if (o != func_08A8D6F8(func_08999D20(p))) { VE* e = &p->vt->e; func_0881B890(e->f((u8*)p + e->off)); } }
