#include "types.h"

typedef struct { u8 pad[0x1e0]; u32 f; } T;
T* func_08A1195C(void* p);
s32 func_08A0E62C(void* p) { return (func_08A1195C(p)->f & 0x1000000) != 0; }
