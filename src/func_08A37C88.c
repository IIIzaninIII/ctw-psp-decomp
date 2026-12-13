#include "types.h"

typedef struct { u8 pad[0x30a]; u8 v[1][6]; } T;
T* func_08A36E2C(void* p);
void* func_08A37C88(void* p, s32 i) { return &func_08A36E2C(p)->v[i]; }
