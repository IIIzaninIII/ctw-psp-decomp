#include "globals.h"
typedef struct { u8 pad[0xC]; s32* p[10]; } S;
s32 func_088763A0(S* s) { { u8 i; s32** a; for (i = 0, a = s->p; i < 10; i++) { if (*a[i] == 0) return 1; } } return 0; }
