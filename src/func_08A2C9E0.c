#include "types.h"

#include "globals.h"
typedef struct { u8 pad[0xc4]; s32 k; u8 pad2[0xf8 - 0xc8]; s32 v; } T;
s32 func_08A2C9E0(void) { T* t = *(T**)&D_08C11258; if (t && t->k == 0x4b) { return t->v == 4; } return 0; }
