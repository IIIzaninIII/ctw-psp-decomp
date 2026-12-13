#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x10c]; s32 f; u8 pad2[0x138 - 0x110]; } E;
typedef struct { u8 pad[0x18]; E* e; } G;
s32 func_08A43538(s32* p) { return ((G*)D_08C10D60)->e[*p].f; }
