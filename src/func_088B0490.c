#include "types.h"

typedef struct { u8 pad[0x4c]; s32 f; } S;
void func_088B0490(S* p, s32* o) { s32 v = p->f; o[0] = v; o[1] = v; o[2] = v; }
