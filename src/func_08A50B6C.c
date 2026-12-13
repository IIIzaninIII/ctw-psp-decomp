#include "types.h"

typedef struct { u8 pad[0x90]; s32 f; } U;
typedef struct { u8 pad[0xa4]; U** u; u8 n; } S;
s32 func_08A50B6C(S* p) { if (p->n == 0) { return 0; } return p->n * ((*p->u)->f + 0x18); }
