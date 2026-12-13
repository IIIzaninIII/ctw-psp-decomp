#include "types.h"

typedef struct { s32 a; u16 b; } T;
u32 func_0890C02C(T** p, u32 m) { return (u32)((*p)->a * (*p)->b) % m; }
