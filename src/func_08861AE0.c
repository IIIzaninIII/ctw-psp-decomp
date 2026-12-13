#include "types.h"
#include "globals.h"

typedef struct { u8 pad[8]; u32 a; u32 b; } T;
u8 func_08861AE0(void) { s32 r = 0; T* t = (T*)D_08B5430C; if (!t || t->b >= t->a) { r = 1; } return r; }
