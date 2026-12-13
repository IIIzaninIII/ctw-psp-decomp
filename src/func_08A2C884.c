#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0xc4]; s32 k; u8 pad2[0x114 - 0xc8]; s16 v; } T;

s16 func_08A2C884(void) { T* t = *(T**)&D_08C11258; if (t && t->k == 0x48) { return t->v; } return 0; }
