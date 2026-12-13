#include "types.h"

typedef struct { u8 pad[0x90]; u32 f; } U;
typedef struct { u8 pad[0xa4]; U** u; u8 pad2[0xc]; s16 x; } S;
u32 func_08A51200(S* p) { return p->x / ((*p->u)->f + 0x18); }
