#include "types.h"

typedef struct { u8 pad[0x1c8]; s32 v; } T;
T* func_08A1196C(void* p);
void func_08A2EFA4(void* p, s32 v) { func_08A1196C(p)->v = v; }
