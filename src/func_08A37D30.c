#include "types.h"

typedef struct { u8 pad[0x518]; u8 v[1][3]; } T;
T* func_08A36E2C(void* p);
void* func_08A37D30(void* p, s32 i) { return &func_08A36E2C(p)->v[i]; }
