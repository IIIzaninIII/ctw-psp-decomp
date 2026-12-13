#include "globals.h"

typedef struct { s16 off; s16 pad; void (*f)(void*); } VE;
typedef struct { u8 pad[0x78]; VE e; } VT;
typedef struct { u8 pad[0x2c]; VT* vt; } O;
void func_08A6C0D4(O* p, s32 a, s32 b);
void func_08A6BF24(O* p) { VE* e = &p->vt->e; e->f((u8*)p + e->off); D_08B5C270 = 0; func_08A6C0D4(p, 0x7f, 2); }
