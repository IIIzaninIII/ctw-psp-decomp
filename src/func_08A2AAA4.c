#include "globals.h"

typedef struct { u8 pad[4]; u16 f; } T;
T* func_089C6704(void* p);
s32 func_08A2AAA4(s32* p, u32 m) { return (func_089C6704((void*)D_08C0D160[*p])->f & m) != 0; }
