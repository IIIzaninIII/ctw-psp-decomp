#include "types.h"

typedef struct { u8 pad[0x8c]; u8 v; } T;
T* func_08AA5680(void* p, s32 a);
s32 func_08AA8EF8(void* p) { return func_08AA5680(p, 0)->v == 2; }
