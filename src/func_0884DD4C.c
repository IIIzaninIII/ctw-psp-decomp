#include "types.h"

typedef struct { u8 pad[0x2a]; u8 f; u8 pad2[0xc0 - 0x2b]; } E;
void func_0884DD4C(E* p, s32 i, u8 v) { if (i == -1) { return; } p[i].f = v; }
