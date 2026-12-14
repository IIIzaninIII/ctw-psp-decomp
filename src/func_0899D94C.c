#include "globals.h"
typedef struct { u8 p[0x15C]; u8 f; } S;
static __inline u8 nz(s32 v) { return v != 0; }
s32 func_0899D94C(S* s, s32 k) { if (s == 0 || nz(s->f)) return 1; switch (k) { case 2: case 4: case 5: return 0; } return 1; }
