#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x50]; u8 a, b, c; } G;
void func_08A86E9C(void* self, u8 a, u8 b, u8 c) { G* g = &D_08B65720; g->a = a; g->b = b; g->c = c; }
