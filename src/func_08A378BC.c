#include "types.h"

typedef struct { u8 pad[0x6c]; s32 v[1][2]; } T;
T* func_08A36E2C(void* p);
void* func_08A378BC(void* p, s32 i) { return &func_08A36E2C(p)->v[i]; }
