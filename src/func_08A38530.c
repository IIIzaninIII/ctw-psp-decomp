#include "types.h"

typedef struct { u8 pad[0x3b4]; s32 v[1][4]; } T;
T* func_08A36E2C(void* p);
void* func_08A38530(void* p, s32 i) { return &func_08A36E2C(p)->v[i]; }
