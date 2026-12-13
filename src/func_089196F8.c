#include "types.h"

typedef struct { s32 a; s8 b; u8 pad[7]; s16 c; u8 pad2[0xe]; } E;
void func_089196F8(E* p) { s32 i; for (i = 0; i < 3; i++) { p[i].b = -1; p[i].a = 0; p[i].c = 9999; } }
