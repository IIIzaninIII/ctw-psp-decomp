#include "types.h"

#include "globals.h"
typedef struct { u8 pad[0xc4]; s32 k; u8 pad2[0x100 - 0xc8]; s32 v; } T;
s32 func_08A2CA1C(void) { T* t = *(T**)&D_08C11258; if (t && t->k == 0x4a) { return t->v == 6; } return 0; }
