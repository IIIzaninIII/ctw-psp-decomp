#include "types.h"

typedef struct { s32 state; u8 pad[8]; s32 id; u8 pad2[0x20]; } E;
void func_089ADE98(E* p, s32 id) { s32 i; for (i = 0; i < 2; i++) { if (p[i].state == 2 && p[i].id == id) { p[i].state = 0; } } }
