#include "globals.h"
typedef struct { u8 pad[4]; u16 f; u8 p[0x32]; s16 x; } S;
s32 func_08973CA8(S* s) { s32 x = s->x; if (x != -1) return x; return ((s32*)D_08B44918)[(s->f >> 4) & 0xF]; }
