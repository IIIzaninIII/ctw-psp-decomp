#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0xf1a]; u8 f; } T;
s32 func_08A0BD5C(s32* p) { return ((T*)D_08C0D160[*p])->f != 0; }
