#include "types.h"
#include "globals.h"

typedef struct { u8 pad[0x2c6]; u8 f; } T;
void func_08A45C8C(void* self, s32 v, s32 i) { ((T*)D_08C0D160[i])->f = v; }
