#include "types.h"

typedef struct { u8 pad[0x4f4]; u8 v[1][12]; } T;
T* func_08A36E2C(void* p);
void* func_08A38A18(void* p, s32 i) { return &func_08A36E2C(p)->v[i]; }
