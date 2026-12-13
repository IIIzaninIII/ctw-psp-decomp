#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x8c]; u8 f; u8 pad2[0x138 - 0x8d]; } E;
u8 func_08A68888(void* self, s32 i) { return D_08C10D60.e[i].f; }
