#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x58]; s32 f; } T;
void func_08B109FC(s32 v) { ((T*)D_08B6B1E4)->f = v; }
