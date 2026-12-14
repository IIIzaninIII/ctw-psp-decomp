#include "globals.h"
typedef struct { u8 pad[0x64]; s32 a[32]; s32 b[32]; s32 c[16]; s32 i; } S;
s32 func_08805F28(S* s, s32 k) { s32 i = s->i; switch (k) { case 2: return s->c[i]; case 1: return s->b[i]; default: return s->a[i]; } }
