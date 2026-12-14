#include "globals.h"
typedef struct { s32 a; s32 b; u8 k; u8 on; u8 p[6]; } E;
typedef struct { s32 a; s32 b; } K;
static __inline u8 eq(s32 a, s32 b) { return a == b; }
s32 func_089C17F4(E* e, K* k, s32 x) { s32 i; for (i = 0; i < 25; i++) { E* p = &e[i]; if (p->on != 0 && eq(k->a, p->a) && eq(k->b, p->b) && x == p->k) return 1; } return 0; }
