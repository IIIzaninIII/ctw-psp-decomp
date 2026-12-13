#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0xed8]; s32 f; } T;
s32 func_08A0CC14(s32* p) { return 16 - (((T*)D_08C0D160[*p])->f >> 12); }
