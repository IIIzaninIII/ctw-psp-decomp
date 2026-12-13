#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0xc4]; s32 k; u8 pad2[0x17f - 0xc8]; u8 v; } T;

u8 func_08A2C378(void) { T* t = *(T**)&D_08C11258; if (t && t->k == 0x3b) { return t->v; } return 0; }
