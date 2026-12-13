#include "types.h"

typedef struct { u8 pad[0xb1a]; s16 v; } T;
T* func_08A36E2C(void* p);
s16 func_08A39974(void* p) { return func_08A36E2C(p)->v; }
