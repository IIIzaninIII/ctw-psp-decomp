#include "types.h"

typedef struct { u8 pad[0x38c]; u32 f; } T;
T* func_089992CC(s32 a);
u32 func_089CF074(void* p, s32 a) { return (func_089992CC(a)->f & 0x6000) >> 13; }
