#include "types.h"

typedef struct { u8 pad[0x10]; s16 f; } S;
s32 func_08A79580(S* p) { return p->f != 0; }
