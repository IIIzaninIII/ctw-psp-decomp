#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x8c]; u8 f; u8 pad2[0x138 - 0x8d]; } E;
typedef struct { u8 pad[0x18]; E* e; } G;
u8 func_08A68888(void* self, s32 i) { return ((G*)D_08C10D60)->e[i].f; }
