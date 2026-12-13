#include "types.h"

typedef struct { u8 pad[0xb4]; u8 f; u8 pad2[0xf]; s32 g; } S;
void func_089627D8(S* p) { if (p->f != 0) { return; } p->g = 2; }
