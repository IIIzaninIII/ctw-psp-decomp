#include "globals.h"
typedef struct { u8 p[0xC]; u8 a; s8 b; } T;
static __inline u8 on(T* t) { s32 r = 0; if ((u8)(t->a != 0) || (u8)((t->b & 0x80) != 0)) r = 1; return r; }
u8 func_0893F070(T** pt) { T* t = *pt; if (t == 0) return 0; return on(t); }
