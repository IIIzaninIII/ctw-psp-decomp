#include "types.h"

typedef struct { u8 pad[0x7c8]; u16 v[1][4]; } T;
T* func_08A36E2C(void* p);
u16 func_08A391C0(void* p, s32 i, s32 j) { return func_08A36E2C(p)->v[i][j]; }
