#include "globals.h"

typedef struct { u8 pad[0x58]; s32 seed; } R;
s32 func_08B10A0C(void) { R* r = (R*)D_08B6B1E4; r->seed = r->seed * 1103515245 + 12345; return r->seed & 0x7fffffff; }
