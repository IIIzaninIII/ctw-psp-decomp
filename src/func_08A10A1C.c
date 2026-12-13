#include "types.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x178]; VE e; } VT;
typedef struct { s32 a; VT* vt; } O;
O* func_08A1198C(void* p);
s32 func_08A10A1C(void* q) { O* p = func_08A1198C(q); VE* e = &p->vt->e; e->f((u8*)p + e->off); return 1; }
