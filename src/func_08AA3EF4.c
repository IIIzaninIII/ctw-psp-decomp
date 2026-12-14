#include "globals.h"
typedef struct { s32 x, y, z; } V;
static __inline u8 eq(s32 a, s32 b) { return a == b; }
u8 func_08AA3EF4(s32 u, V* a, V* b) { s32 r = 0; if (eq(a->x, b->x) && eq(a->y, b->y) && eq(a->z, b->z)) r = 1; return r; }
