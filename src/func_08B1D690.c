#include "types.h"

typedef struct { u8* p; s32 n; } S;
void* func_08B1D690(S* s) { u8* r; if (s->n == 0) { return 0; } s->n--; r = s->p; s->p = r + 0x18; return r; }
