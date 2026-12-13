#include "types.h"

typedef struct { u32 b[1]; } T;
T* func_08A36E2C(void* p);
u32 func_08A36F24(void* p, u32 i) { T* t = func_08A36E2C(p); return (t->b[i >> 4] >> ((i & 0xf) * 2)) & 3; }
