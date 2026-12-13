#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x600]; s32 a; void* vt; } S;
S* func_08A67528(S* p) { p->vt = D_08B838AC; p->a = 0; return p; }
