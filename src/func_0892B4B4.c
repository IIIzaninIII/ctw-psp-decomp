#include "globals.h"
typedef struct { u8 pad[0x34]; s32* p; u8 p2[0x48 - 0x38]; } E;
E* func_0892B4B4(s32 v, E* e, u32 n) { { u32 i; E* p; for (i = 0; i < n; i++) { p = &e[i]; if (*p->p == v) return p; } } return 0; }
