#include "types.h"

typedef struct { u8 pad[0x1c]; s32 v; } T;
T* func_08A36C24(void* p, s32 i);
void func_08A36A68(void* p, s32 i, s32 v) { func_08A36C24(p, i)->v = v; }
