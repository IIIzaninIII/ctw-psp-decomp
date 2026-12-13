#include "types.h"

typedef struct { s16 off; s16 pad; void* (*f)(void*); } VE;
typedef struct { u8 pad[0x140]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
O* func_08A1196C(void* p);
void func_0881B84C(void* q);
s32 func_08A2E3A8(void* q) { O* p = func_08A1196C(q); VE* e = &p->vt->e; func_0881B84C(e->f((u8*)p + e->off)); return 1; }
