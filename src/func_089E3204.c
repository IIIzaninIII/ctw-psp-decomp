#include "types.h"

typedef struct { u8 pad[0x88]; s32 f; } S;
u8 func_089E3204(S* p) { s32 r = 0; if (p->f == 2 || p->f == 5) { r = 1; } return r; }
