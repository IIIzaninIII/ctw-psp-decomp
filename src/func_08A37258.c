#include "types.h"

typedef struct { u8 pad[0x91d]; s8 v[1]; } T;
T* func_08A36E2C(void* p);
s8 func_08A37258(void* p, s32 i) { return func_08A36E2C(p)->v[i]; }
