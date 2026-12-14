#include "globals.h"
typedef struct { u8 pad[9]; u8 a; u8 b; } S;
static __inline u8 B(S* s) { return s->b; }
u8 func_08961398(S* s) { S* t; s16 r = 0; if ((u8)(B(s) >= 2) && s->a >= B(t = s)) r = 1; return r; }
