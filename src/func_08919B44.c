#include "types.h"

typedef struct { s32 a; s8 b; u8 pad[3]; s32 d; u16 c; u8 pad2[0xe]; } E;
void func_08919B44(E* p, s32 id) { s32 i; for (i = 0; i < 3; i++) { if (p[i].c == id) { p[i].b = -1; p[i].d = 0; p[i].c = 9999; p[i].a = 6; } } }
