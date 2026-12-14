#include "globals.h"
typedef struct { u8 p[6]; u8 a; u8 b; } E;
typedef struct { u8 p[8]; E* e; } T;
void func_089D4C18(T** t, s32* out, s32 i) { E* e = (*t)->e + i; if (e->a) { *out = e->b ? 2 : 1; return; } if (e->b) { *out = 0; return; } *out = 2; }
