#include "types.h"

typedef struct { u8 pad[0x1f2]; s8 v; } T;
T* func_08A1195C(void* p);
s8 func_08A0E658(void* p) { return func_08A1195C(p)->v; }
