#include "types.h"

typedef struct { s16 off; s16 pad; s32 (*f)(void*); } VE;
typedef struct { u8 pad[0x200]; VE e; } VT;
typedef struct { s32 a; VT* vt; u8 pad[0x58]; s32 v; } O;
s32 func_088B0B38(O* p) { if (p->v == 0) { VE* e = &p->vt->e; p->v = e->f((u8*)p + e->off); } return p->v; }
