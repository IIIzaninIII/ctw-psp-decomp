#include "types.h"

typedef struct { u8 pad[4]; s16 v; } T;
T* func_08A3FACC(void* p, s32 id);
void func_08A3EE34(void* p, s32 id, s32 v) { func_08A3FACC(p, id)->v = v; }
