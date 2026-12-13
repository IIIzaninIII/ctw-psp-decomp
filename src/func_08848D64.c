#include "types.h"

typedef struct { u8 pad[0x14]; s16 v; } T;
T* func_08848EA4(void* p, s32 a);
void func_08848D64(void* p, s32 a, s16 v) { func_08848EA4(p, a)->v = v; }
