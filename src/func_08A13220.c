#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x850]; s32 a; s32 b; s32 c; } G;
void func_08A13220(void* self, s32* o) { G* g = &D_08C16478; o[0] = g->a; o[1] = g->b; o[2] = g->c; }
